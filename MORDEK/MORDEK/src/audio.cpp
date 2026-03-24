#include "audio.h"
#pragma comment(lib, "winmm.lib")

void startBackgroundMusic(string path)
{
	string openCmd = "open \"" + path + "\" type mpegvideo alias bgmusic";
	int result = mciSendStringA(openCmd.c_str(), NULL, 0, NULL);
	
	if(result == 0)
	{
		mciSendStringA("play bgmusic repeat", NULL, 0, NULL);
	}
}

void stopBackgroundMusic()
{
	mciSendStringA("stop bgmusic", NULL, 0, NULL);
	mciSendStringA("close bgmusic", NULL, 0, NULL);
}
