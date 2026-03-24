#ifndef OPTIMIZER_H
#define OPTIMIZER_H

#include <windows.h>
#include <iostream>
#include <string>

using namespace std;

void clearTempFiles();
void clearPrefetch();
void flushDNS();
void runDiskCleanup();
void clearRecentFiles();
void clearClipboard();
void checkMemoryStatus();
void runFullOptimization();

#endif
