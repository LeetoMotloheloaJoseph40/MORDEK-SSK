#include "scanner.h"
#include "utils.h"

void scanProcesses()
{
	printSection("Scanning Running Processes", 11);
	scanBeep();

	string outFile = "logs/processes_" + getTimestamp() + ".txt";
	string cmd = "tasklist > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void checkStartupPrograms()
{
	printSection("Checking Startup Programs", 11);
	scanBeep();

	string outFile = "logs/startup_" + getTimestamp() + ".txt";
	string cmd = "powershell \"Get-CimInstance Win32_StartupCommand | Select-Object Name,Command | Out-File " + outFile + "\"";
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void scanNetworkConnections()
{
	printSection("Scanning Network Connections", 11);
	scanBeep();

	string outFile = "logs/network_" + getTimestamp() + ".txt";
	string cmd = "netstat -an > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void scanOpenPorts()
{
	printSection("Scanning Open Ports", 11);
	scanBeep();

	string outFile = "logs/ports_" + getTimestamp() + ".txt";
	string cmd = "netstat -ano > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void checkFirewallStatus()
{
	printSection("Checking Firewall Status", 11);
	scanBeep();

	string outFile = "logs/firewall_" + getTimestamp() + ".txt";
	string cmd = "netsh advfirewall show allprofiles > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void checkUserAccounts()
{
	printSection("Checking User Accounts", 11);
	scanBeep();

	string outFile = "logs/users_" + getTimestamp() + ".txt";
	string cmd = "net user > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void checkScheduledTasks()
{
	printSection("Checking Scheduled Tasks", 11);
	scanBeep();

	string outFile = "logs/tasks_" + getTimestamp() + ".txt";
	string cmd = "schtasks /query /fo LIST > " + outFile;
	system(cmd.c_str());

	setColor(10);
	cout << "  [+] Saved To: " << outFile << "\n";
	setColor(7);
	successBeep();
}

void runFullScan()
{
	setColor(13);
	cout << "\n  [*] Running Full Security Scan...\n\n";
	setColor(7);

	scanProcesses();
	checkStartupPrograms();
	scanNetworkConnections();
	scanOpenPorts();
	checkFirewallStatus();
	checkUserAccounts();
	checkScheduledTasks();

	setColor(10);
	cout << "\n  [+] Full Scan Complete!\n";
	setColor(7);
	successBeep();
	successBeep();
}
