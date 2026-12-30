param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_seq5")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPC5 {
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
[WPC5]::SetProcessDPIAware() | Out-Null
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "launched pid=$($p.Id)"
Start-Sleep -Seconds 12
$h = $p.MainWindowHandle
function Focus-Game {
  [WPC5]::ShowWindow($h, 9) | Out-Null
  [WPC5]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPC5]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Get-Rect { $r = New-Object WPC5+RECT; [WPC5]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPC5]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPC5]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPC5]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
}
function Key($k) { [System.Windows.Forms.SendKeys]::SendWait($k) }
function Hold-Key($vk, $ms) {
  [WPC5]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WPC5]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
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
  Write-Host "shot $f"
}
Focus-Game
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3; Shot "s5_01_menu.png"
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 10; Shot "s5_02_gameplay.png"
$cycle = @(0x44,0x53,0x41,0x57)
for ($i = 0; $i -lt 20; $i++) {
  Focus-Game
  Hold-Key $cycle[$i % 4] 1500
  Start-Sleep -Milliseconds 150
  Shot ("s5_move_{0:D2}.png" -f $i)
}
Shot "s5_final.png"
Write-Host "killing game pid=$($p.Id)"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
