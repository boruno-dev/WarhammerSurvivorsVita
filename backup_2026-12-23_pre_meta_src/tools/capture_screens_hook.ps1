# Reliable per-screen capture using the in-app dev hook:
#   ux0:data/WSURV/screen_<name> boots straight to that screen.
# Installs the current vpk once, then for each screen: write hook file, launch,
# screenshot, kill. No keystroke timing needed.
param([string]$TitleId = "WSUR00001", [string[]]$Screens = @("menu","heroselect","stageselect","shop","options","objectives","collection","credits","paintpots","bestiary","pause"))
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_verify"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$Vpk = Join-Path $Root "build\WarhammerSurvivorsVita.vpk"
$Emu = "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe"
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
$AppDir = Join-Path $Ux0 "app\$TitleId"
$DataDir = Join-Path $Ux0 "data\WSURV"
New-Item -ItemType Directory -Force $DataDir | Out-Null
# install vpk fresh
Get-Process Vita3K -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
Remove-Item -Recurse -Force $AppDir -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $AppDir | Out-Null
python -m zipfile -e $Vpk $AppDir
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System; using System.Runtime.InteropServices;
public static class WVS {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr a, int x, int y, int cx, int cy, uint f);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WVS]::SetProcessDPIAware() | Out-Null
function Clear-Hooks { Get-ChildItem (Join-Path $DataDir "screen_*") -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue }
foreach ($s in $Screens) {
  Get-Process Vita3K -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
  Start-Sleep -Milliseconds 800
  Clear-Hooks
  New-Item -ItemType File -Force (Join-Path $DataDir "screen_$s") | Out-Null
  $proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
  Start-Sleep -Seconds 8
  $proc.Refresh(); $h = $proc.MainWindowHandle
  if ($h -eq 0) { Write-Host "no window for $s"; continue }
  [WVS]::ShowWindow($h,9)|Out-Null; [WVS]::SetWindowPos($h,[IntPtr](-1),0,0,0,0,0x0003)|Out-Null; [WVS]::SetForegroundWindow($h)|Out-Null
  Start-Sleep -Milliseconds 500
  $r=New-Object WVS+RECT; [WVS]::GetWindowRect($h,[ref]$r)|Out-Null; $w=$r.R-$r.L; $ht=$r.B-$r.T
  $b=New-Object System.Drawing.Bitmap $w,$ht; $g=[System.Drawing.Graphics]::FromImage($b)
  $g.CopyFromScreen($r.L,$r.T,0,0,$b.Size)
  $b.Save((Join-Path $OutDir ("scr_$s.png")),[System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $b.Dispose(); Write-Host "shot scr_$s.png"
}
Get-Process Vita3K -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Clear-Hooks
Write-Host "screens done"
