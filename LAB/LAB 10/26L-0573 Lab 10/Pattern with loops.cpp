#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;
int main() {
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);
	
	COLORREF line = RGB(0, 0, 0);
	COLORREF fill = RGB(0, 0, 255);



	// creating vaiables for easier use
	int x1 = 0, y1 = 0, x2 = 0, y2 = 0;

	for (int i = 0; i < 10; i++)
	{
		x1 = 100 + x2; // changing x to new base value
		y1 = 105 - (i + 1) * 5; // keeping center line 105, decreasing 5

		x2 = x1 + (i + 1) * 10; // incresing distance by 10
		y2 = 105 + (i + 1) * 5;// keeping center line 105, increasing 5

		fill = RGB(i * 28, 0, 255 - i * 28); // changing fill formula for every loop

		myEllipse(x1, y1, x2, y2, line, fill); // creating circle
	}


	// TASK 2 TARGET CIRCLES
	x1 = 0, y1 = 0, x2 = 0, y2 = 0;
	int cx = 850, cy = 650;
	
	for (int i = 0; i < 6; i++)
	{
		int r = 150 - i * 25;

		x1 = cx - r;
		y1 = cy - r;
		x2 = cx + r;
		y2 = cy + r;

		if (i % 2 == 0)
		{
			fill = RGB(255, 0, 0);
			line = RGB(255, 0, 0);
		}
		else
		{
			fill = RGB(255, 255, 255);
			line = RGB(255, 255, 255);
		}

		myEllipse(x1, y1, x2, y2, line, fill); // creating circle
	}


	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}