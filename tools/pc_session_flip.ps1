param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_flip2")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCF {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint flags, int dx, int dy, uint data, IntPtr extra);
}
"@
[WPCF]::SetProcessDPIAware() | Out-Null
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "launched pid=$($p.Id)"
Start-Sleep -Seconds 12
$h = $p.MainWindowHandle
function Focus-Game {
  [WPCF]::ShowWindow($h, 9) | Out-Null
  [WPCF]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPCF]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Get-Rect { $r = New-Object WPCF+RECT; [WPCF]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCF]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCF]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCF]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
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
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3; Shot "f0_menu.png"
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 8; Shot "f1_start.png"
# moving session (~4 min): square pattern keeps player alive into minute
# 2-4 spawn tables (plague marines, poxwalkers, nurglings on Bastion)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCK {
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
"@
$cycle = @(0x44,0x53,0x41,0x57)
for ($i = 0; $i -lt 110; $i++) {
  [WPCK]::keybd_event([byte]$cycle[$i % 4], 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds 1500
  [WPCK]::keybd_event([byte]$cycle[$i % 4], 0, 2, [UIntPtr]::Zero)
  if ($i % 8 -eq 7) { [System.Windows.Forms.SendKeys]::SendWait("{ENTER}"); Start-Sleep -Milliseconds 400 }
  if ($i % 3 -eq 0) { Shot ("f_move_{0:D3}.png" -f $i) }
}
Shot "f_final.png"
Write-Host "killing game pid=$($p.Id)"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
