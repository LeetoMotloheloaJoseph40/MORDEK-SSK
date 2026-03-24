# MORDEK Security Systems Scanner

A lightweight Windows security audit and PC optimization tool built in C++.

## Overview

MORDEK is a command-line tool for Windows combining a security scanner, PC optimizer, and system analysis suite. It features color-coded terminal output, audio feedback via Beep(), background music via Windows MCI, timestamped logging, and a clean multi-menu interface.

## Features

**Security Scanner**
- Running process list
- Startup program detection
- Active network connections
- Open port listing
- Firewall status
- User account enumeration
- Scheduled task inspection
- Full scan mode

**PC Optimizer**
- Clear `%TEMP%` and `C:\Windows\Temp`
- Clear Prefetch cache
- Flush DNS (`ipconfig /flushdns`)
- Disk Cleanup (`cleanmgr`)
- Clear Recent Files
- Clipboard wipe
- Live RAM status (Windows API)
- Full optimization pass

**System Analysis**
- Windows version and build info
- CPU details via wmic
- RAM status via GlobalMemoryStatusEx
- Disk info via wmic
- Battery report (HTML output)
- Installed software list

## Requirements

- Windows 8.1 or higher
- MinGW (g++) in PATH
- PowerShell (startup / software features)
- Administrator privileges (recommended)

## Quick Start

```bat
cd scripts
build.bat
run.bat
```

Place your soundtrack at `assets/startup.mp3` for background music on launch.

## Run Tests

```bat
cd tests
test_runner.bat
```

## Project Structure

```
MORDEK/
├── src/          C++ source modules
├── tests/        Test suite
├── scripts/      build / run / clean
├── docs/         Architecture & usage docs
├── assets/       Place startup.mp3 here
└── logs/         Auto-generated scan output
```

See `docs/ARCHITECTURE.md` and `docs/USAGE.md` for full details.

## Technical Details

- C++ with Windows API (no external dependencies)
- Audio: Windows MCI via `mciSendString` (winmm.lib)
- RAM read: `GlobalMemoryStatusEx`
- Console colors: `SetConsoleTextAttribute`
- All scan logs timestamped to `YYYYMMDD_HHMMSS`
- Build: single-pass `g++` with `-lwinmm -O2`

## License

MIT License

---

Built by **Leeto Motloheloa** — January 2026  
*Farad // Mordecai*
