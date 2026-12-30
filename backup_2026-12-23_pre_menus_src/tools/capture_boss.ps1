# Capture menu screens via the screen_<name> dev hook (no key navigation needed).
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\vita_spawn"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $Emu) { Write-Host "Vita3K not found"; exit 2 }
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
$DataDir = Join-Path $Ux0 "data\WSURV"
New-Item -ItemType Directory -Force $DataDir | Out-Null
Remove-Item (Join-Path $DataDir "autotest") -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $DataDir "autotest_long") -Force -ErrorAction SilentlyContinue

Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WVSC {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WVSC]::SetProcessDPIAware() | Out-Null

$stageIdx = 0
if ($env:SPAWN_STAGE) { $stageIdx = [int]$env:SPAWN_STAGE }
$screens = @("gameplay")
foreach ($name in $screens) {
  Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*$TitleId*" } | Stop-Process -Force -ErrorAction SilentlyContinue
  Start-Sleep -Seconds 1
  Get-ChildItem $DataDir -Filter "screen_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
  Get-ChildItem $DataDir -Filter "stage_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
  New-Item -ItemType File -Force (Join-Path $DataDir ("screen_{0}" -f $name)) | Out-Null
  New-Item -ItemType File -Force (Join-Path $DataDir ("stage_{0}" -f $stageIdx)) | Out-Null
  New-Item -ItemType File -Force (Join-Path $DataDir "bossnow") | Out-Null
  $proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
  Start-Sleep -Seconds 4
  $proc.Refresh()
  $h = $proc.MainWindowHandle
  if ($h -ne 0) {
    [WVSC]::ShowWindow($h, 9) | Out-Null
    [WVSC]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
    [WVSC]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    $r = New-Object WVSC+RECT; [WVSC]::GetWindowRect($h, [ref]$r) | Out-Null
    $w = $r.R - $r.L; $ht = $r.B - $r.T
    $bmp = New-Object System.Drawing.Bitmap $w, $ht
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
    $f = Join-Path $OutDir ("boss_stage{0}.png" -f $stageIdx)
    $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Write-Host "shot $name"
  } else {
    Write-Host "no window for ${name}"
  }
  Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
}
Get-ChildItem $DataDir -Filter "screen_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
Get-ChildItem $DataDir -Filter "stage_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $DataDir "bossnow") -Force -ErrorAction SilentlyContinue
Write-Host "screens done"
