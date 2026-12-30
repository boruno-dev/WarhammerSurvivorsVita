# Interactive Vita UI tour: install vpk, launch Vita3K title mode, drive menus
# with keyboard (Vita3K config: Cross=X Circle=C Dpad=Arrows Start=Enter L1=Q R1=E
# left stick=WASD), capture every screen, play until level-up, pause tabs.
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_ui"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$Vpk = Join-Path $Root "build\WarhammerSurvivorsVita.vpk"
$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $Emu) { Write-Host "Vita3K not found"; exit 2 }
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
public static class WVU {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
"@
[WVU]::SetProcessDPIAware() | Out-Null
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
Write-Host "launched pid=$($proc.Id), waiting for window..."
Start-Sleep -Seconds 7
$proc.Refresh()
$h = $proc.MainWindowHandle
if ($h -eq 0) { Write-Host "no window handle"; Stop-Process -Id $proc.Id -Force; exit 1 }
function Focus-Game {
  [WVU]::ShowWindow($h, 9) | Out-Null
  [WVU]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WVU]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 350
}
function Get-Rect { $r = New-Object WVU+RECT; [WVU]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Key($k) { [System.Windows.Forms.SendKeys]::SendWait($k); Start-Sleep -Milliseconds 450 }
function Hold-Vk($vk, $ms) {
  [WVU]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WVU]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
}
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
Focus-Game; Shot "01_splash.png"
Key "x"; Start-Sleep -Seconds 1; Shot "02_splashart.png"
Key "x"; Start-Sleep -Seconds 1; Shot "03_silo.png"
Key "x"; Start-Sleep -Seconds 1; Shot "04_menu.png"
Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "05_shop.png"
Key "c"; Start-Sleep -Seconds 1
Key "{DOWN}"; Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "06_objectives.png"
Key "c"; Start-Sleep -Seconds 1
Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "07_bestiary.png"
Key "c"; Start-Sleep -Seconds 1
Key "{DOWN}"; Key "x"; Start-Sleep -Seconds 1; Shot "08_collection.png"
Key "c"; Start-Sleep -Seconds 1
Key "{UP}"; Key "{UP}"; Key "{UP}"; Key "{UP}"; Key "x"; Start-Sleep -Seconds 1; Shot "09_heroselect.png"
Key "{RIGHT}"; Key "{RIGHT}"; Start-Sleep -Milliseconds 600; Shot "10_heroselect_detail.png"
Key "x"; Start-Sleep -Seconds 1; Shot "11_stageselect.png"
Key "x"; Start-Sleep -Seconds 5; Shot "12_gameplay.png"
# move until LEVEL UP appears in app log (max ~100s)
$logPath = Join-Path $DataDir "log.txt"
$cycle = @(0x44,0x53,0x41,0x57)
$leveled = $false
for ($i = 0; $i -lt 40 -and -not $leveled; $i++) {
  Focus-Game
  Hold-Vk $cycle[$i % 4] 1100
  Start-Sleep -Milliseconds 200
  if (Test-Path $logPath) {
    $tail = Get-Content $logPath -Tail 30 -ErrorAction SilentlyContinue
    if ($tail -match "LEVEL UP") { $leveled = $true }
  }
}
Write-Host "leveled=$leveled"
Start-Sleep -Seconds 1; Shot "13_levelup.png"
Key "x"; Start-Sleep -Seconds 1
Key "{ENTER}"; Start-Sleep -Seconds 1; Shot "14_pause_map.png"
Key "e"; Start-Sleep -Milliseconds 800; Shot "15_pause_stats.png"
Key "e"; Start-Sleep -Milliseconds 800; Shot "16_pause_options.png"
Key "{ENTER}"; Start-Sleep -Seconds 2; Shot "17_resumed.png"
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Write-Host "tour done"
