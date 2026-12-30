# Minimal verify: install vpk, launch, reach main menu, screenshot it + focus states.
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_verify"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$Vpk = Join-Path $Root "build\WarhammerSurvivorsVita.vpk"
$Emu = "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe"
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
Get-Process Vita3K -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$AppDir = Join-Path $Ux0 "app\$TitleId"
Remove-Item -Recurse -Force $AppDir -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $AppDir | Out-Null
python -m zipfile -e $Vpk $AppDir
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System; using System.Runtime.InteropServices;
public static class WVM {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr a, int x, int y, int cx, int cy, uint f);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WVM]::SetProcessDPIAware() | Out-Null
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
Start-Sleep -Seconds 7
$proc.Refresh(); $h = $proc.MainWindowHandle
if ($h -eq 0) { Write-Host "no window"; Stop-Process -Id $proc.Id -Force; exit 1 }
function Focus { [WVM]::ShowWindow($h,9)|Out-Null; [WVM]::SetWindowPos($h,[IntPtr](-1),0,0,0,0,0x0003)|Out-Null; [WVM]::SetForegroundWindow($h)|Out-Null; Start-Sleep -Milliseconds 350 }
function Key($k){ [System.Windows.Forms.SendKeys]::SendWait($k); Start-Sleep -Milliseconds 550 }
function Shot($n){ $r=New-Object WVM+RECT; [WVM]::GetWindowRect($h,[ref]$r)|Out-Null; $w=$r.R-$r.L; $ht=$r.B-$r.T; $b=New-Object System.Drawing.Bitmap $w,$ht; $g=[System.Drawing.Graphics]::FromImage($b); $g.CopyFromScreen($r.L,$r.T,0,0,$b.Size); $b.Save((Join-Path $OutDir $n),[System.Drawing.Imaging.ImageFormat]::Png); $g.Dispose(); $b.Dispose(); Write-Host "shot $n" }
Focus
Key "x"; Key "x"; Key "x"   # splash -> splashart -> silo -> main menu
Shot "menu_start.png"
Key "{DOWN}"; Shot "menu_enhancements.png"
Key "{DOWN}"; Shot "menu_objectives.png"
Key "x"; Start-Sleep -Seconds 1; Shot "menu_objectives_screen.png"
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Write-Host "verify done"
