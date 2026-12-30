param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_aos")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCA {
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
[WPCA]::SetProcessDPIAware() | Out-Null
Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "pc pid=$($p.Id)"
Start-Sleep -Seconds 12
$p.Refresh()
$h = $p.MainWindowHandle
function Get-Rect { $r = New-Object WPCA+RECT; [WPCA]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCA]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCA]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCA]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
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
function Hold-Key($vk, $ms) {
  [WPCA]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WPCA]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
}
[WPCA]::ShowWindow($h, 9) | Out-Null
[WPCA]::SetWindowPos($h, [IntPtr](-1), 0, 0, 3440, 1440, 0x0010) | Out-Null
[WPCA]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 500
# title -> silo select, pick Age of Sigmar, START
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
[System.Windows.Forms.SendKeys]::SendWait("{DOWN}")
Start-Sleep -Milliseconds 800
Click-Frac 0.267 0.31; Start-Sleep -Seconds 2; Shot "a0_silo_aos.png"
Click-Frac 0.27 0.89; Start-Sleep -Seconds 3; Shot "a1_after_start.png"
# hero select: Next (bottom-right), then stage select: Skrappa Spill row, START
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3; Shot "a2_stageselect.png"
Click-Frac 0.27 0.24; Start-Sleep -Seconds 2
Click-Frac 0.767 0.905; Start-Sleep -Seconds 9; Shot "a3_runstart.png"
# moving session: square pattern survives into minute 1-3 spawns (stabbas)
$cycle = @(0x44,0x53,0x41,0x57)
for ($i = 0; $i -lt 45; $i++) {
  Hold-Key $cycle[$i % 4] 1500
  Start-Sleep -Milliseconds 150
  if ($i % 8 -eq 7) { [System.Windows.Forms.SendKeys]::SendWait("{ENTER}"); Start-Sleep -Milliseconds 400 }
  if ($i % 2 -eq 0) { Shot ("a_move_{0:D3}.png" -f $i) }
}
Write-Host "killing pc pid=$($p.Id)"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
