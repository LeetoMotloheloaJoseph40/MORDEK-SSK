#ifndef SCANNER_H
#define SCANNER_H

#include <windows.h>
#include <iostream>
#include <string>

using namespace std;

void scanProcesses();
void checkStartupPrograms();
void scanNetworkConnections();
void scanOpenPorts();
void checkFirewallStatus();
void checkUserAccounts();
void checkScheduledTasks();
void runFullScan();

#endif
