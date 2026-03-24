#include <iostream>
#include <windows.h>
#include <string>
#include <direct.h>

#include "utils.h"
#include "audio.h"
#include "scanner.h"
#include "optimizer.h"
#include "sysinfo.h"

using namespace std;

void initDirectories()
{
	_mkdir("logs");
	_mkdir("assets");
}

void showMainMenu()
{
	setColor(14);
	cout << "\n  +==================================+\n";
	cout << "             MAIN  MENU               \n";
	cout << "  +==================================+\n";
	setColor(10);
	cout << "  [1] Security Scanner\n";
	cout << "  [2] PC Optimizer\n";
	cout << "  [3] System Analysis\n";
	setColor(12);
	cout << "  [0] Exit\n";
	setColor(7);
	cout << "\n  Choice: ";
}

void showScannerMenu()
{
	setColor(14);
	cout << "\n  +==================================+\n";
	cout << "          SECURITY  SCANNER            \n";
	cout << "  +==================================+\n";
	setColor(11);
	cout << "  [1] Scan Running Processes\n";
	cout << "  [2] Check Startup Programs\n";
	cout << "  [3] Scan Network Connections\n";
	cout << "  [4] Scan Open Ports\n";
	cout << "  [5] Check Firewall Status\n";
	cout << "  [6] Check User Accounts\n";
	cout << "  [7] Check Scheduled Tasks\n";
	cout << "  [8] Full System Scan\n";
	setColor(8);
	cout << "  [0] Back\n";
	setColor(7);
	cout << "\n  Choice: ";
}

void showOptimizerMenu()
{
	setColor(14);
	cout << "\n  +==================================+\n";
	cout << "            PC  OPTIMIZER              \n";
	cout << "  +==================================+\n";
	setColor(11);
	cout << "  [1] Clear Temp Files   (%TEMP%)\n";
	cout << "  [2] Clear Prefetch Cache\n";
	cout << "  [3] Flush DNS Cache\n";
	cout << "  [4] Run Disk Cleanup   (cleanmgr)\n";
	cout << "  [5] Clear Recent Files\n";
	cout << "  [6] Clear Clipboard\n";
	cout << "  [7] Memory Status\n";
	cout << "  [8] Full Optimization\n";
	setColor(8);
	cout << "  [0] Back\n";
	setColor(7);
	cout << "\n  Choice: ";
}

void showSysInfoMenu()
{
	setColor(14);
	cout << "\n  +==================================+\n";
	cout << "           SYSTEM  ANALYSIS            \n";
	cout << "  +==================================+\n";
	setColor(11);
	cout << "  [1] Windows Version\n";
	cout << "  [2] CPU Information\n";
	cout << "  [3] RAM Status\n";
	cout << "  [4] Disk Information\n";
	cout << "  [5] Battery Report\n";
	cout << "  [6] Installed Software\n";
	cout << "  [7] Full System Analysis\n";
	setColor(8);
	cout << "  [0] Back\n";
	setColor(7);
	cout << "\n  Choice: ";
}

void scannerLoop()
{
	int choice;
	bool inMenu = true;

	while(inMenu)
	{
		showScannerMenu();
		cin >> choice;

		switch(choice)
		{
			case 1: scanProcesses(); break;
			case 2: checkStartupPrograms(); break;
			case 3: scanNetworkConnections(); break;
			case 4: scanOpenPorts(); break;
			case 5: checkFirewallStatus(); break;
			case 6: checkUserAccounts(); break;
			case 7: checkScheduledTasks(); break;
			case 8: runFullScan(); break;
			case 0: inMenu = false; break;
			default:
				setColor(12);
				cout << "  Invalid Choice!\n";
				setColor(7);
				errorBeep();
				break;
		}

		if(inMenu && choice != 0)
			pressEnter();
	}
}

void optimizerLoop()
{
	int choice;
	bool inMenu = true;

	while(inMenu)
	{
		showOptimizerMenu();
		cin >> choice;

		switch(choice)
		{
			case 1: clearTempFiles(); break;
			case 2: clearPrefetch(); break;
			case 3: flushDNS(); break;
			case 4: runDiskCleanup(); break;
			case 5: clearRecentFiles(); break;
			case 6: clearClipboard(); break;
			case 7: checkMemoryStatus(); break;
			case 8: runFullOptimization(); break;
			case 0: inMenu = false; break;
			default:
				setColor(12);
				cout << "  Invalid Choice!\n";
				setColor(7);
				errorBeep();
				break;
		}

		if(inMenu && choice != 0)
			pressEnter();
	}
}

void sysInfoLoop()
{
	int choice;
	bool inMenu = true;

	while(inMenu)
	{
		showSysInfoMenu();
		cin >> choice;

		switch(choice)
		{
			case 1: getWindowsVersion(); break;
			case 2: getCPUInfo(); break;
			case 3: getRAMInfo(); break;
			case 4: getDiskInfo(); break;
			case 5: getBatteryReport(); break;
			case 6: getInstalledSoftware(); break;
			case 7: runSystemAnalysis(); break;
			case 0: inMenu = false; break;
			default:
				setColor(12);
				cout << "  Invalid Choice!\n";
				setColor(7);
				errorBeep();
				break;
		}

		if(inMenu && choice != 0)
			pressEnter();
	}
}

int main()
{
	initDirectories();
	printHeader();

	startBackgroundMusic("assets\\startup.mp3");

	int choice;
	bool running = true;

	while(running)
	{
		showMainMenu();
		cin >> choice;

		switch(choice)
		{
			case 1:
				scannerLoop();
				break;
			case 2:
				optimizerLoop();
				break;
			case 3:
				sysInfoLoop();
				break;
			case 0:
				stopBackgroundMusic();
				setColor(12);
				cout << "\n  Exiting MORDEK Security Systems...\n";
				setColor(7);
				running = false;
				break;
			default:
				setColor(12);
				cout << "  Invalid Choice!\n";
				setColor(7);
				errorBeep();
				break;
		}
	}

	return 0;
}

// f a r a d
