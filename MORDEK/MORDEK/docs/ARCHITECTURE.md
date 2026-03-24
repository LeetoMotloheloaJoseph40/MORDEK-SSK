# MORDEK — Architecture

## Project Structure

```
MORDEK/
├── src/
│   ├── main.cpp           # Entry point, menus, main loop
│   ├── utils.h / .cpp     # Colors, beeps, header, timestamps
│   ├── audio.h / .cpp     # MCI-based MP3 background music
│   ├── scanner.h / .cpp   # Security scanning functions
│   ├── optimizer.h / .cpp # PC optimization & Run commands
│   └── sysinfo.h / .cpp   # System analysis & hardware info
├── tests/
│   ├── test_main.cpp      # 10-case test suite
│   └── test_runner.bat    # Compile & run tests
├── scripts/
│   ├── build.bat          # Full project build
│   ├── run.bat            # Launch MORDEK.exe
│   └── clean.bat          # Remove build artifacts
├── docs/
│   ├── ARCHITECTURE.md    # This file
│   └── USAGE.md           # Feature & command reference
├── assets/
│   └── startup.mp3        # Background music (user-provided)
├── logs/                  # Auto-generated — timestamped scan output
├── README.md
└── LICENSE
```

## Module Breakdown

### utils
Core helpers shared by all modules.

| Function | Purpose |
|----------|---------|
| `setColor(int)` | Windows console color via SetConsoleTextAttribute |
| `playSound()` | Startup beep sequence |
| `scanBeep()` | Short beep on scan start |
| `successBeep()` | High beep on completion |
| `errorBeep()` | Low beep on invalid input |
| `printHeader()` | Clears screen, draws MORDEK banner |
| `printSection(title, color)` | Labeled section divider |
| `getTimestamp()` | Returns YYYYMMDD_HHMMSS string for log filenames |
| `pressEnter()` | Post-action pause |

### audio
Async MP3 playback using Windows MCI (Media Control Interface).

| Function | Purpose |
|----------|---------|
| `startBackgroundMusic(path)` | Opens & loops an MP3 via mciSendString |
| `stopBackgroundMusic()` | Stops and closes the MCI stream on exit |

Linked with: `winmm.lib`

### scanner
Security audit. All output saved to timestamped files in `logs/`.

| Function | Command Used |
|----------|-------------|
| `scanProcesses()` | tasklist |
| `checkStartupPrograms()` | PowerShell Get-CimInstance |
| `scanNetworkConnections()` | netstat -an |
| `scanOpenPorts()` | netstat -ano |
| `checkFirewallStatus()` | netsh advfirewall |
| `checkUserAccounts()` | net user |
| `checkScheduledTasks()` | schtasks /query |
| `runFullScan()` | All of the above |

### optimizer
PC cleanup using Windows environment paths and built-in tools.

| Function | Run Equivalent |
|----------|---------------|
| `clearTempFiles()` | `%TEMP%` / `C:\Windows\Temp` |
| `clearPrefetch()` | `C:\Windows\Prefetch` |
| `flushDNS()` | `ipconfig /flushdns` |
| `runDiskCleanup()` | `cleanmgr` |
| `clearRecentFiles()` | `%APPDATA%\Microsoft\Windows\Recent` |
| `clearClipboard()` | PowerShell Set-Clipboard |
| `checkMemoryStatus()` | GlobalMemoryStatusEx (Windows API) |
| `runFullOptimization()` | All of the above |

### sysinfo
Hardware and software analysis.

| Function | Source |
|----------|--------|
| `getWindowsVersion()` | systeminfo |
| `getCPUInfo()` | wmic cpu |
| `getRAMInfo()` | GlobalMemoryStatusEx |
| `getDiskInfo()` | wmic logicaldisk |
| `getBatteryReport()` | powercfg /batteryreport |
| `getInstalledSoftware()` | Registry via PowerShell |

## Build System
Single-step g++ compilation. All `.cpp` files compiled together.
Flags: `-lwinmm -O2`
