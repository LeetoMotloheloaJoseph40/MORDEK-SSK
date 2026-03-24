#include "sysinfo.h"
#include "utils.h"

void getWindowsVersion()
{
	printSection("Windows Version Info", 11);
	scanBeep();

	string outFile = "logs/winver_" + getTimestamp() + ".txt";
	system("systeminfo | findstr /B /C:\"OS Name\" /C:\"OS Version\" /C:\"System Type\"");

	string cmd = "systeminfo > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Full Info Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void getCPUInfo()
{
	printSection("CPU Information", 11);
	scanBeep();

	string outFile = "logs/cpu_" + getTimestamp() + ".txt";
	string cmd = "wmic cpu get Name,MaxClockSpeed,NumberOfCores,NumberOfLogicalProcessors /format:list > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] CPU Info Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void getRAMInfo()
{
	printSection("RAM Information  (Windows API)", 11);
	scanBeep();

	MEMORYSTATUSEX memStat;
	memStat.dwLength = sizeof(memStat);
	GlobalMemoryStatusEx(&memStat);

	setColor(10);
	cout << "  Total Physical RAM : " << memStat.ullTotalPhys / (1024*1024) << " MB\n";
	cout << "  Available RAM      : " << memStat.ullAvailPhys / (1024*1024) << " MB\n";
	cout << "  Memory In Use      : " << memStat.dwMemoryLoad << "%\n";
	cout << "  Total Page File    : " << memStat.ullTotalPageFile / (1024*1024) << " MB\n";
	setColor(7);
	successBeep();
}

void getDiskInfo()
{
	printSection("Disk Information", 11);
	scanBeep();

	string outFile = "logs/disk_" + getTimestamp() + ".txt";
	string cmd = "wmic logicaldisk get DeviceID,Size,FreeSpace,FileSystem /format:list > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Disk Info Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void getBatteryReport()
{
	printSection("Battery Report  (powercfg)", 11);
	scanBeep();

	system("powercfg /batteryreport /output battery_report.html >nul 2>&1");

	setColor(10);
	cout << "  [+] Battery Report Saved To: battery_report.html\n";
	setColor(7);
	successBeep();
}

void getInstalledSoftware()
{
	printSection("Installed Software", 11);
	scanBeep();

	string outFile = "logs/software_" + getTimestamp() + ".txt";
	string cmd = "powershell \"Get-ItemProperty HKLM:\\Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\* | Select-Object DisplayName,DisplayVersion | Out-File " + outFile + "\"";
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Software List Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void runSystemAnalysis()
{
	setColor(13);
	cout << "\n  [*] Running Full System Analysis...\n\n";
	setColor(7);

	getWindowsVersion();
	getCPUInfo();
	getRAMInfo();
	getDiskInfo();
	getBatteryReport();
	getInstalledSoftware();

	setColor(10);
	cout << "\n  [+] System Analysis Complete!\n";
	setColor(7);
	successBeep();
	successBeep();
}
