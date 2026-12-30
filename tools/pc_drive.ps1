# Step-by-step PC game driver. Re-finds the WarhammerSurvivors window each call.
#   -Action launch | shot | click | key | kill
#   -X -Y  : click position as a 0..1 fraction of the window
#   -Key   : SendKeys string for -Action key (e.g. "{ENTER}", "{ESC}", "{DOWN}", " ")
#   -Name  : output png name for shot/click (saved to results\pc_ref)
param(
  [string]$Action = "shot",
  [double]$X = 0.5, [double]$Y = 0.5,
  [string]$Key = "{ENTER}",
  [string]$Name = "pc.png"
)
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\pc_ref"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$Exe = "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe"
$Dir = Split-Path -Parent $Exe
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System; using System.Runtime.InteropServices;
public static class PCD {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int c);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr a, int x, int y, int cx, int cy, uint f);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint f, int dx, int dy, uint d, IntPtr e);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint f, UIntPtr e);
  [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
  [DllImport("user32.dll")] public static extern uint GetWindowThreadProcessId(IntPtr h, out uint pid);
  [DllImport("user32.dll")] public static extern bool AttachThreadInput(uint a, uint b, bool attach);
  [DllImport("kernel32.dll")] public static extern uint GetCurrentThreadId();
}
"@
[PCD]::SetProcessDPIAware() | Out-Null

function Get-GameHandle {
  $p = Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowHandle -ne 0 } | Select-Object -First 1
  if ($p) { return $p.MainWindowHandle } else { return [IntPtr]::Zero }
}
function Force-Foreground($h) {
  $fg = [PCD]::GetForegroundWindow()
  $t1 = [PCD]::GetWindowThreadProcessId($fg, [ref]([uint32]0))
  $me = [PCD]::GetCurrentThreadId()
  [PCD]::AttachThreadInput($me, $t1, $true) | Out-Null
  [PCD]::ShowWindow($h, 9) | Out-Null
  [PCD]::SetWindowPos($h, [IntPtr](-1), 0, 0, 3440, 1440, 0x0040) | Out-Null
  [PCD]::SetForegroundWindow($h) | Out-Null
  [PCD]::SetWindowPos($h, [IntPtr](-2), 0, 0, 0, 0, 0x0003) | Out-Null
  [PCD]::AttachThreadInput($me, $t1, $false) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Shot($h, $name) {
  $r = New-Object PCD+RECT; [PCD]::GetWindowRect($h, [ref]$r) | Out-Null
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  if ($w -le 0) { Write-Host "bad rect"; return }
  $b = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($b)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $b.Size)
  $b.Save((Join-Path $OutDir $name), [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $b.Dispose()
  Write-Host "shot $name (${w}x${ht}) at $($r.L),$($r.T)"
}

switch ($Action) {
  "launch" {
    Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
    Start-Sleep -Seconds 1
    $p = Start-Process -FilePath $Exe -WorkingDirectory $Dir -PassThru
    Write-Host "launched pid=$($p.Id), waiting..."
    Start-Sleep -Seconds 22
    $h = Get-GameHandle
    if ($h -eq [IntPtr]::Zero) { Write-Host "no window"; exit 1 }
    Force-Foreground $h
    Shot $h "launch.png"
  }
  "shot" {
    $h = Get-GameHandle; if ($h -eq [IntPtr]::Zero) { Write-Host "no window"; exit 1 }
    Force-Foreground $h; Shot $h $Name
  }
  "click" {
    $h = Get-GameHandle; if ($h -eq [IntPtr]::Zero) { Write-Host "no window"; exit 1 }
    Force-Foreground $h
    $r = New-Object PCD+RECT; [PCD]::GetWindowRect($h, [ref]$r) | Out-Null
    $cx = [int]($r.L + $X * ($r.R - $r.L)); $cy = [int]($r.T + $Y * ($r.B - $r.T))
    [PCD]::SetCursorPos($cx, $cy) | Out-Null; Start-Sleep -Milliseconds 200
    [PCD]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
    Start-Sleep -Milliseconds 90
    [PCD]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
    Write-Host "clicked $cx,$cy"
    Start-Sleep -Milliseconds 1200; Shot $h $Name
  }
  "key" {
    $h = Get-GameHandle; if ($h -eq [IntPtr]::Zero) { Write-Host "no window"; exit 1 }
    Force-Foreground $h
    [System.Windows.Forms.SendKeys]::SendWait($Key)
    Write-Host "sent key $Key"
    Start-Sleep -Milliseconds 1200; Shot $h $Name
  }
  "play" {
    # Move the hero in a slow box pattern for $X seconds (reuse -X as seconds), then shot.
    $h = Get-GameHandle; if ($h -eq [IntPtr]::Zero) { Write-Host "no window"; exit 1 }
    Force-Foreground $h
    $secs = [int]$X
    $keys = @(0x57, 0x44, 0x53, 0x41) # W D S A
    $t0 = Get-Date
    $ki = 0
    while (((Get-Date) - $t0).TotalSeconds -lt $secs) {
      $vk = [byte]$keys[$ki % 4]
      [PCD]::keybd_event($vk, 0, 0, [UIntPtr]::Zero)
      Start-Sleep -Milliseconds 1100
      [PCD]::keybd_event($vk, 0, 2, [UIntPtr]::Zero)
      $ki++
    }
    Shot $h $Name
  }
  "kill" {
    Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
    Write-Host "killed"
  }
}
