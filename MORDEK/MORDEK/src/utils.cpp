#include "utils.h"
#include <ctime>
#include <direct.h>

void setColor(int color)
{
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void playSound()
{
	Beep(600, 80);
	Beep(800, 80);
	Beep(1000, 120);
}

void scanBeep()
{
	Beep(700, 50);
}

void successBeep()
{
	Beep(1200, 100);
	Beep(1400, 100);
}

void errorBeep()
{
	Beep(400, 200);
	Beep(300, 200);
}

void printSection(string title, int color)
{
	setColor(color);
	cout << "\n  [ " << title << " ]\n";
	setColor(7);
}

void pressEnter()
{
	setColor(8);
	cout << "\n  Press Enter to continue...";
	setColor(7);
	cin.ignore();
	cin.get();
}

string getTimestamp()
{
	time_t now = time(0);
	char buf[64];
	strftime(buf, sizeof(buf), "%Y%m%d_%H%M%S", localtime(&now));
	return string(buf);
}

void printHeader()
{
	system("cls");
	playSound();
	setColor(14);
	cout << "\n  +========================================+\n";
	cout << "  |       MORDEK SECURITY SYSTEMS          |\n";
	cout << "  |       Windows Security Scanner v1.0    |\n";
	cout << "  +========================================+\n";
	cout << "  |  [!] Run As Administrator For          |\n";
	cout << "  |      Full Feature Access               |\n";
	cout << "  +========================================+\n";
	setColor(7);
}
