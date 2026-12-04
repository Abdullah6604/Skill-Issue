#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;

COLORREF line = RGB(255, 255, 255);
COLORREF ball = RGB(242, 140, 40);
COLORREF ter_black = RGB(12, 12, 12);

const int R = 15, r = 12;
int vx = 6, vy = 4;

void drawBall(int x, int y,int rd, COLORREF fill);
void drawRecBnd(int x1, int y1, int x2, int y2, COLORREF line);

int main() {


	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);

	// 1. SETUP: starting values, first drawing
	bool running = true;
		// setting the boundary rectangle 
	int TOP = 100, LEFT = 100, RIGHT = 700, BOTTOM = 500;
	
	drawRecBnd(LEFT, TOP, RIGHT, BOTTOM, line);
	int x = 200, y = 200;
	drawBall(x, y, R, ball);

	bool pause = false;
	int counter = 0;
	while (running)
	{
		PlaceCursor(0, 0);
		cout << "Bounces = " << counter << "   " << endl; 
	// 2. INPUT: check which key is pressed? (0 means none) 
		int key = CheckKeyPressed();
		// exit case
		if (key == ESCKEY)
			running = false;
		
		// pause case
		if (key == 32) pause = !pause; // i created the SPCKEY in the HEADER FILE myconsole.h
		
		if (!pause){
			// 3. UPDATE: position, scores, ... (nothing yet)
			int newX = x, newY = y;
			if ((x + R > RIGHT) || (x - R - 3 < LEFT))
			{
				vx = -vx;// my ball was going outside of wall without -3
				counter++;
			}
			if ((y + R > BOTTOM) || (y - R - 3 < TOP)) 
			{
				vy = -vy;// my ball was going outside of wall without -3
				counter++;
			}
			newX = x + vx, newY = y + vy;

			// 4. DRAW: Erease what is moved, draw it again ... (nothing yet)
			drawBall(x, y, R, ter_black);
			// drawBall(x, y, r, ball);
			x = newX, y = newY;
			drawBall(x, y, R, ball);
			drawRecBnd(LEFT, TOP, RIGHT, BOTTOM, line);
			// 5. WAIT: A short pause decides the speed of the game
			Sleep(10);
		}
	}
	return 0;




	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}

void drawBall(int x, int y,int rd, COLORREF fill)
{
	myEllipse(x - rd, y - rd, x + rd, y + rd, fill, fill);
}
void drawRecBnd(int x1, int y1, int x2, int y2, COLORREF line)
{
	myLine(x1, y1, x2, y1, line); // top horizontal
	myLine(x1, y2, x2, y2, line); // bottom horizontal
	myLine(x1, y1, x1, y2, line); // left vertical
	myLine(x2, y1, x2, y2, line); // top horizontal

}