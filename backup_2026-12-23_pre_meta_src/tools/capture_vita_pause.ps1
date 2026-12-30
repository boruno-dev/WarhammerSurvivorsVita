# Pause-screen verification: interactive launch, SendKeys presses with a shot
# after each press (labels may drift by one screen; content is what matters),
# then Enter (pause) + E (tab cycle) shots.
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_pause"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$Vpk = Join-Path $Root "build\WarhammerSurvivorsVita.vpk"
$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*$TitleId*" } | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$AppDir = Join-Path $Ux0 "app\$TitleId"
$DataDir = Join-Path $Ux0 "data\WSURV"
Remove-Item -Recurse -Force $AppDir -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $AppDir | Out-Null
New-Item -ItemType Directory -Force $DataDir | Out-Null
python -m zipfile -e $Vpk $AppDir
Remove-Item (Join-Path $DataDir "autotest") -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $DataDir "autotest_long") -Force -ErrorAction SilentlyContinue

Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WVP {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WVP]::SetProcessDPIAware() | Out-Null
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
Start-Sleep -Seconds 7
$proc.Refresh()
$h = $proc.MainWindowHandle
function Focus-Game {
  [WVP]::ShowWindow($h, 9) | Out-Null
  [WVP]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WVP]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Get-Rect { $r = New-Object WVP+RECT; [WVP]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Key($k) { Focus-Game; [System.Windows.Forms.SendKeys]::SendWait($k); Start-Sleep -Milliseconds 900 }
function Shot($name) {
  $r = Get-Rect
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  $bmp = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $name"
}
Shot "p0_initial.png"
for ($i = 1; $i -le 9; $i++) { Key "x"; Shot ("p{0:d2}_after_x.png" -f $i) }
Start-Sleep -Seconds 3; Shot "p07_gameplay.png"
$logPath = Join-Path $DataDir "log.txt"
for ($try = 0; $try -lt 14; $try++) {
  Key "x"
  Start-Sleep -Milliseconds 700
  if (Test-Path $logPath) {
    $tail = Get-Content $logPath -Tail 25 -ErrorAction SilentlyContinue
    if ($tail -match "choice applied") { Write-Host "choice confirmed on try $try"; break }
  }
}
Key "{ENTER}"; Shot "p08_pause_map.png"
Key "e"; Shot "p09_pause_stats.png"
Key "e"; Shot "p10_pause_options.png"
Key "{ENTER}"; Start-Sleep -Seconds 1; Shot "p11_resumed.png"
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Write-Host "pause tour done"
