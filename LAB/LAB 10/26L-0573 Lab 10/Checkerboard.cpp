#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;
int main() {
	SetProcessDPIAware(); // Fixes 125% / 150% laptop display scaling
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);
	
	int n;
	do 
	{
		cout << "Enter number (from 2 to 12): ";
		cin >> n;
	} while (n < 2 || n > 12);
	
	// adding clear screen
	ClearScreen();

	// getting console coordinates
	RECT area;
	GetClientRect(GetConsoleWindow(), &area); // getting border points

	//int total_width = (area.right < area.bottom ? area.right : area.bottom) - 200;
	
	int total_width = 480;

	// crating cell size
	int cell = total_width / n;

	
	int left = (area.right - n * cell) / 2;
	int right = left + n * cell;

	int top = (area.bottom - n * cell) / 2;
	int bottom = top + n * cell;

	// creating colour varables
	COLORREF line = RGB(0, 0, 0); // black
	COLORREF light = RGB(240, 230, 140);
	COLORREF dark = RGB(210, 125, 45);
	COLORREF fill;


	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			// creating varaibles for cells
			int x1 = left + (i * cell), y1 = top + (j * cell), x2 = x1 + cell, y2 = y1 + cell;

			if ((i + j) % 2 == 0)  fill = light;
			else  fill = dark;
			myRect(x1, y1, x2, y2, line, fill);
			myLine(x1, y1, x2, y1, line);// top horizontal line
			myLine(x1, y1, x1, y2, line);// top vertical line
			myLine(x1, y2, x2, y2, line);// bottom horizontal line
			myLine(x2, y1, x2, y2, line);// bottom vertical line

		}

	}
	


	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}