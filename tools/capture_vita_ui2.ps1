# Held-key Vita UI capture retry (hero select + pause tabs verification).
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_ui2"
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
public static class WVU2 {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
"@
[WVU2]::SetProcessDPIAware() | Out-Null
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
Write-Host "launched pid=$($proc.Id), waiting..."
Start-Sleep -Seconds 7
$proc.Refresh()
$h = $proc.MainWindowHandle
if ($h -eq 0) { Write-Host "no window"; Stop-Process -Id $proc.Id -Force; exit 1 }
function Focus-Game {
  [WVU2]::ShowWindow($h, 9) | Out-Null
  [WVU2]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WVU2]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 350
}
function Get-Rect { $r = New-Object WVU2+RECT; [WVU2]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Hold-Vk($vk, $ms) {
  Focus-Game
  [WVU2]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WVU2]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds 350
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
$VK_X=0x58; $VK_C=0x43; $VK_ENTER=0x0D; $VK_RIGHT=0x27; $VK_E=0x45
$VK_W=0x57; $VK_A=0x41; $VK_S=0x53; $VK_D=0x44
Shot "01_splash.png"
Hold-Vk $VK_X 300; Shot "02_splashart.png"
Hold-Vk $VK_X 300; Shot "03_silo.png"
Hold-Vk $VK_X 300; Shot "04_menu.png"
Hold-Vk $VK_X 300; Start-Sleep -Seconds 1; Shot "05_heroselect.png"
Hold-Vk $VK_RIGHT 300; Hold-Vk $VK_RIGHT 300; Shot "06_heroselect_detail.png"
Hold-Vk $VK_X 300; Start-Sleep -Seconds 1; Shot "07_stageselect.png"
Hold-Vk $VK_X 300; Start-Sleep -Seconds 4; Shot "08_gameplay.png"
$logPath = Join-Path $DataDir "log.txt"
$cycle = @($VK_D,$VK_S,$VK_A,$VK_W)
$leveled = $false
for ($i = 0; $i -lt 40 -and -not $leveled; $i++) {
  Hold-Vk $cycle[$i % 4] 1100
  if (Test-Path $logPath) {
    $tail = Get-Content $logPath -Tail 30 -ErrorAction SilentlyContinue
    if ($tail -match "LEVEL UP") { $leveled = $true }
  }
}
Write-Host "leveled=$leveled"
Start-Sleep -Seconds 1; Shot "09_levelup.png"
Hold-Vk $VK_X 350; Start-Sleep -Seconds 1
Hold-Vk $VK_ENTER 350; Start-Sleep -Seconds 1; Shot "10_pause_map.png"
Hold-Vk $VK_E 300; Start-Sleep -Seconds 1; Shot "11_pause_stats.png"
Hold-Vk $VK_E 300; Start-Sleep -Seconds 1; Shot "12_pause_options.png"
Hold-Vk $VK_ENTER 300; Start-Sleep -Seconds 2; Shot "13_resumed.png"
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Write-Host "tour2 done"
