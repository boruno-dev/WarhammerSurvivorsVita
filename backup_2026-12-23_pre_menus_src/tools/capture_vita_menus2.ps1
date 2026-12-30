# Pause-screen verification: interactive launch, SendKeys presses with a shot
# after each press (labels may drift by one screen; content is what matters),
# then Enter (pause) + E (tab cycle) shots.
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_menus2"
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
Shot "m00_splash.png"
Key "x"; Start-Sleep -Seconds 1; Shot "m01_splashart.png"
Key "x"; Start-Sleep -Seconds 1; Shot "m02_silo.png"
Key "x"; Start-Sleep -Seconds 1; Shot "m03_menu.png"
# Enhancements (DOWN x1)
Key "{DOWN}"; Start-Sleep -Milliseconds 600; Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "m04_shop.png"
Key "c"; Start-Sleep -Seconds 1
# Paint Pots (DOWN x4 from START)
Key "{DOWN}"; Start-Sleep -Milliseconds 600; Key "{DOWN}"; Start-Sleep -Milliseconds 600; Key "{DOWN}"; Start-Sleep -Milliseconds 600; Key "{DOWN}"; Start-Sleep -Milliseconds 600; Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "m05_paintpots.png"
Key "c"; Start-Sleep -Seconds 1
# Options (L1 = q)
Key "q"; Start-Sleep -Seconds 1; Shot "m06_options.png"
Key "c"; Start-Sleep -Seconds 1
# Bit Box + Bestiary tab (DOWN x3, then R1 = e)
Key "{DOWN}"; Key "{DOWN}"; Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "m07_bitbox.png"
Key "e"; Start-Sleep -Seconds 1; Shot "m08_bestiary.png"
Key "c"; Start-Sleep -Seconds 1
Key "c"; Start-Sleep -Seconds 1
# into gameplay: START -> hero select -> mission select -> loading -> play
Key "x"; Start-Sleep -Seconds 1
Key "x"; Start-Sleep -Seconds 1
Key "x"; Start-Sleep -Seconds 3; Shot "m09_gameplay.png"
# pause -> Quit (DOWN DOWN Cross) -> loading? no: recap
Key "{ENTER}"; Start-Sleep -Seconds 1; Shot "m10_pause.png"
Key "{DOWN}"; Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 2; Shot "m11_recap.png"
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Write-Host "menus2 tour done"

