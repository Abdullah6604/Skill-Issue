#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;
int main() {
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);
	

	// defining varibles for colour of materials
	COLORREF line = RGB(255, 255, 255);
	COLORREF grass = RGB(37, 173, 28);
	COLORREF sun = RGB(253, 217, 7);
	COLORREF wall = RGB(206, 125, 67);
	COLORREF window = RGB(148, 204, 245);
	COLORREF door = RGB(103, 66, 25);
	COLORREF BACKGROUND = RGB(148, 204, 245);

	// creating vaiables for easier use
	int x1, y1, x2, y2;


	// creating background
	x1 = 0; y1 = 0; x2 = 2000; y2 = 1000;
	myRect(x1, y1, x2, y2, line, BACKGROUND);


	// creating base (grass) of the house
	x1 = 30; y1 = 800; x2 = 1860; y2 = 1000;
	myRect(x1, y1, x2, y2, line, grass);


	// creating sun at the right upper corner
	x1 = 1600; y1 = 80; x2 = 1700; y2 = 180;
	myEllipse(x1, y1, x2, y2, BACKGROUND, sun);

	// creating wall of the house
	x1 = 500; y1 = 400; x2 = 1090; y2 = 800;
	myRect(x1, y1, x2, y2, line, wall);

	// creating 2 windows in it
	x1 = 550; y1 = 450; x2 = 700; y2 = 550;
	myRect(x1, y1, x2, y2, line, window);

	x1 = 890; y1 = 450; x2 = 1040; y2 = 550;
	myRect(x1, y1, x2, y2, line, window);

	// creating door
	x1 = 730; y1 = 620; x2 = 860; y2 = 800;
	myRect(x1, y1, x2, y2, line, door);

	// creating roof
	x1 = 460; y1 = 400; x2 = 1130; y2 = 400;
	myLine(x1, y1, x2, y2, line);

	x1 = 460; y1 = 400; x2 = 795; y2 = 200;
	myLine(x1, y1, x2, y2, line);

	x1 = 795; y1 = 200; x2 = 1130; y2 = 400;
	myLine(x1, y1, x2, y2, line);

	// adding text
	int x, y, size;
	x = 750; y = 900; size = 1200;
	char text[] = "My House";
	myDrawText(x, y, size, text, line, grass);

	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}