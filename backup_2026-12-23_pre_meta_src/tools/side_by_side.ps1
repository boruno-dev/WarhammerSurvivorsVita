param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\sidebyside")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WSBS {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint flags, int dx, int dy, uint data, IntPtr extra);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
"@
[WSBS]::SetProcessDPIAware() | Out-Null
$NOTOP = [IntPtr]::new(-2)

function Get-Rect($h) { $r = New-Object WSBS+RECT; [WSBS]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Place($h, $x, $y, $w, $hh, $front) {
  [WSBS]::ShowWindow($h, 9) | Out-Null
  $after = $NOTOP
  if ($front) { $after = [IntPtr]::new(-1) }
  [WSBS]::SetWindowPos($h, $after, $x, $y, $w, $hh, 0x0010) | Out-Null
  if ($front) { [WSBS]::SetForegroundWindow($h) | Out-Null }
  Start-Sleep -Milliseconds 400
}
function ShotWin($h, $name) {
  $r = Get-Rect $h
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  if ($w -le 0 -or $ht -le 0) { Write-Host "bad rect for $name"; return }
  $bmp = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $f (${w}x${ht})"
}
function ShotDesktop($name) {
  $bmp = New-Object System.Drawing.Bitmap 3440, 1440
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen(0, 0, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $f (desktop)"
}
function Click-Frac($h, $fx, $fy) {
  $r = Get-Rect $h
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WSBS]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WSBS]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WSBS]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
}
function Hold-Key($vk, $ms) {
  [WSBS]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WSBS]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
}

# --- clean slate (only our instances)
Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*WSUR00001*" } | Stop-Process -Force -ErrorAction SilentlyContinue
Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1

$Emu = "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe"
if (-not (Test-Path $Emu)) { $Emu = "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe" }
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
$dataDir = Join-Path $Ux0 "data\WSURV"
New-Item -ItemType Directory -Force $dataDir | Out-Null
Remove-Item (Join-Path $dataDir "autotest") -Force -ErrorAction SilentlyContinue
New-Item -ItemType File -Force (Join-Path $dataDir "autotest_long") | Out-Null

# --- Vita (left tile)
$vp = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r","WSUR00001" -WorkingDirectory $EmuDir -PassThru
Write-Host "vita pid=$($vp.Id)"
Start-Sleep -Seconds 14
$vp.Refresh()
Place $vp.MainWindowHandle 0 180 1040 660 $false

# --- PC: launch at user's windowed size, maximise for menu navigation
$pp = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "pc pid=$($pp.Id)"
Start-Sleep -Seconds 12
$pp.Refresh()
$ph = $pp.MainWindowHandle
$r = Get-Rect $ph
Write-Host "pc windowed rect at launch: $($r.L),$($r.T) $($r.R - $r.L)x$($r.B - $r.T)"
Place $ph 0 0 3440 1440 $true
$r = Get-Rect $ph
Write-Host "pc rect after maximise: $($r.L),$($r.T) $($r.R - $r.L)x$($r.B - $r.T)"

Click-Frac $ph 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac $ph 0.5 0.5; Start-Sleep -Seconds 3
ShotWin $ph "pc_0_menu.png"
Click-Frac $ph 0.27 0.905; Start-Sleep -Seconds 3
Click-Frac $ph 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac $ph 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac $ph 0.767 0.905; Start-Sleep -Seconds 9

# tile both side by side, simultaneously visible
Place $vp.MainWindowHandle 0 180 1040 660 $false
Place $ph 1080 180 2320 1240 $false
$r = Get-Rect $ph
Write-Host "pc tiled rect: $($r.L),$($r.T) $($r.R - $r.L)x$($r.B - $r.T)"
$r2 = Get-Rect $vp.MainWindowHandle
Write-Host "vita tiled rect: $($r2.L),$($r2.T) $($r2.R - $r2.L)x$($r2.B - $r2.T)"

function Pair($tag) {
  Place $vp.MainWindowHandle 0 180 1040 660 $false
  Place $ph 1080 180 2320 1240 $false
  # dismiss a possible PC level-up by clicking the middle card area
  [WSBS]::SetForegroundWindow($ph) | Out-Null
  Click-Frac $ph 0.5 0.55
  Start-Sleep -Milliseconds 500
  Place $vp.MainWindowHandle 0 180 1040 660 $false
  Place $ph 1080 180 2320 1240 $false
  Start-Sleep -Milliseconds 300
  ShotDesktop "desktop_${tag}.png"
  ShotWin $vp.MainWindowHandle "vita_${tag}.png"
  ShotWin $ph "pc_${tag}.png"
}

Pair "1_early"
$cycle = @(0x44,0x53,0x41,0x57)
[WSBS]::SetForegroundWindow($ph) | Out-Null
for ($i = 0; $i -lt 8; $i++) { Hold-Key $cycle[$i % 4] 1500; Start-Sleep -Milliseconds 150 }
Pair "2_mid"
[WSBS]::SetForegroundWindow($ph) | Out-Null
for ($i = 0; $i -lt 8; $i++) { Hold-Key $cycle[($i + 2) % 4] 1500; Start-Sleep -Milliseconds 150 }
Pair "3_late"

Write-Host "killing both"
Stop-Process -Id $vp.Id -Force -ErrorAction SilentlyContinue
Stop-Process -Id $pp.Id -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $dataDir "autotest_long") -Force -ErrorAction SilentlyContinue
Write-Host "done"
