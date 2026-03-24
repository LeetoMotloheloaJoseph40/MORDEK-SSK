#include "optimizer.h"
#include "utils.h"

void clearTempFiles()
{
	printSection("Clearing Temp Files  (%TEMP%)", 11);
	scanBeep();

	system("del /f /s /q %TEMP%\\* >nul 2>&1");
	system("del /f /s /q C:\\Windows\\Temp\\* >nul 2>&1");

	setColor(10);
	cout << "  [+] Temp Files Cleared\n";
	setColor(7);
	successBeep();
}

void clearPrefetch()
{
	printSection("Clearing Prefetch  (C:\\Windows\\Prefetch)", 11);
	scanBeep();

	system("del /f /s /q C:\\Windows\\Prefetch\\* >nul 2>&1");

	setColor(10);
	cout << "  [+] Prefetch Cache Cleared\n";
	setColor(7);
	successBeep();
}

void flushDNS()
{
	printSection("Flushing DNS Cache  (ipconfig /flushdns)", 11);
	scanBeep();

	system("ipconfig /flushdns");

	setColor(10);
	cout << "  [+] DNS Cache Flushed\n";
	setColor(7);
	successBeep();
}

void runDiskCleanup()
{
	printSection("Running Disk Cleanup  (cleanmgr)", 11);
	scanBeep();

	system("cleanmgr /sagerun:1 >nul 2>&1");

	setColor(10);
	cout << "  [+] Disk Cleanup Launched\n";
	setColor(7);
	successBeep();
}

void clearRecentFiles()
{
	printSection("Clearing Recent Files  (%APPDATA%\\Recent)", 11);
	scanBeep();

	system("del /f /q \"%APPDATA%\\Microsoft\\Windows\\Recent\\*\" >nul 2>&1");

	setColor(10);
	cout << "  [+] Recent Files Cleared\n";
	setColor(7);
	successBeep();
}

void clearClipboard()
{
	printSection("Clearing Clipboard", 11);
	scanBeep();

	system("powershell \"Set-Clipboard -Value $null\"");

	setColor(10);
	cout << "  [+] Clipboard Cleared\n";
	setColor(7);
	successBeep();
}

void checkMemoryStatus()
{
	printSection("Memory Status  (Windows API)", 11);
	scanBeep();

	MEMORYSTATUSEX memStat;
	memStat.dwLength = sizeof(memStat);
	GlobalMemoryStatusEx(&memStat);

	setColor(10);
	cout << "  Total RAM : " << memStat.ullTotalPhys / (1024*1024) << " MB\n";
	cout << "  Free  RAM : " << memStat.ullAvailPhys / (1024*1024) << " MB\n";
	cout << "  Used  RAM : " << (memStat.ullTotalPhys - memStat.ullAvailPhys) / (1024*1024) << " MB\n";
	cout << "  Load      : " << memStat.dwMemoryLoad << "%\n";
	setColor(7);
	successBeep();
}

void runFullOptimization()
{
	setColor(13);
	cout << "\n  [*] Running Full PC Optimization...\n\n";
	setColor(7);

	clearTempFiles();
	clearPrefetch();
	flushDNS();
	clearRecentFiles();
	clearClipboard();
	checkMemoryStatus();

	setColor(10);
	cout << "\n  [+] Full Optimization Complete!\n";
	setColor(7);
	successBeep();
	successBeep();
}
