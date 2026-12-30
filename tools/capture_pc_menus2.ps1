param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_menus")
$ErrorActionPreference = "Continue"
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCM2 {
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
[WPCM2]::SetProcessDPIAware() | Out-Null
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
try { $p.PriorityClass = "BelowNormal" } catch {}
Write-Host "launched pid=$($p.Id)"
Start-Sleep -Seconds 10
$h = $p.MainWindowHandle
function Focus-Game {
  [WPCM2]::ShowWindow($h, 9) | Out-Null
  [WPCM2]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPCM2]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Min-Game { [WPCM2]::ShowWindow($h, 6) | Out-Null }
function Get-Rect { $r = New-Object WPCM2+RECT; [WPCM2]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  Focus-Game
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCM2]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCM2]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCM2]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
  Min-Game
}
function Key($k) { Focus-Game; [System.Windows.Forms.SendKeys]::SendWait($k); Start-Sleep -Milliseconds 300; Min-Game }
function Shot($name) {
  Focus-Game
  $r = Get-Rect
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  $bmp = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $f"
  Min-Game
}
function Back-To-Menu {
  # try Esc, then bottom-left Back button area, settle at main menu
  Key "{ESC}"; Start-Sleep -Seconds 2
  Click-Frac 0.21 0.975; Start-Sleep -Seconds 2
  Key "{ESC}"; Start-Sleep -Seconds 2
}
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Shot "n01_mainmenu.png"
# Enhancements
Click-Frac 0.255 0.30; Start-Sleep -Seconds 3
Shot "n02_enhancements.png"
Back-To-Menu; Shot "n02b_back.png"
# Objectives
Click-Frac 0.255 0.363; Start-Sleep -Seconds 3
Shot "n03_objectives.png"
Back-To-Menu
# Bit Box
Click-Frac 0.255 0.425; Start-Sleep -Seconds 3
Shot "n04_bitbox.png"
Back-To-Menu
# Paint Pots (locked)
Click-Frac 0.255 0.488; Start-Sleep -Seconds 2
Shot "n05_paintpots.png"
Back-To-Menu
# Credits
Click-Frac 0.255 0.548; Start-Sleep -Seconds 3
Shot "n06_credits.png"
Back-To-Menu
# Options (top-right blue button)
Click-Frac 0.765 0.032; Start-Sleep -Seconds 3
Shot "n07_options.png"
Back-To-Menu
# into gameplay for pause tabs
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 8
Key "{ESC}"; Start-Sleep -Seconds 2
Shot "n08_pause_map.png"
Click-Frac 0.478 0.375; Start-Sleep -Seconds 2
Shot "n09_pause_stats.png"
Click-Frac 0.555 0.375; Start-Sleep -Seconds 2
Shot "n10_pause_options.png"
Write-Host "killing game pid=$($p.Id)"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
Write-Host "done"
