#ifndef SYSINFO_H
#define SYSINFO_H

#include <windows.h>
#include <iostream>
#include <string>

using namespace std;

void getWindowsVersion();
void getCPUInfo();
void getRAMInfo();
void getDiskInfo();
void getBatteryReport();
void getInstalledSoftware();
void runSystemAnalysis();

#endif
