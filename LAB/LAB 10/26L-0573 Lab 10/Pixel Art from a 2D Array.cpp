#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;


const int ROWS = 9, COLS = 12;
// 0 = empty, 1 = orange body, 2 = white eye, 3 = black pupil, 4 = yellow fin
int fish[ROWS][COLS] = {
 {0, 0, 0, 0, 0, 4, 4, 0, 0, 0, 0, 0},
 {0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0},
 {4, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0},
 {4, 4, 1, 1, 1, 1, 1, 1, 2, 3, 1, 0},
 {4, 4, 4, 1, 1, 1, 1, 1, 2, 2, 1, 1},
 {4, 4, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0},
 {4, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0},
 {0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0},
 {0, 0, 0, 0, 0, 4, 4, 0, 0, 0, 0, 0}
};

COLORREF colourOf(int code);
void drawArt(const int art[][COLS], int left, int top, int block, bool mirror);


int main() {
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);
	
	COLORREF colourOf0 = RGB(0, 0, 0);
	COLORREF colourOf1 = RGB(255, 165, 0);
	COLORREF colourOf2 = RGB(255, 255, 255);
	COLORREF colourOf3 = RGB(0, 0, 0);
	COLORREF colourOf4 = RGB(255, 170, 51);

	int left = 80;
	int top = 100;
	int block = 20;
	bool mirror = false;

	drawArt(fish, left, top, block, mirror);

	left = left + 100 + COLS * block;
	mirror = true;
	drawArt(fish, left, top, block, mirror);

	left = left + 100 + COLS * block;
	mirror = false;
	block = 10;
	drawArt(fish, left, top, block, mirror);



	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}	


COLORREF colourOf(int code)
{
	COLORREF colourOf0 = RGB(0, 0, 0);
	COLORREF colourOf1 = RGB(255, 165, 0);
	COLORREF colourOf2 = RGB(255, 255, 255);
	COLORREF colourOf3 = RGB(0, 0, 0);
	COLORREF colourOf4 = RGB(255, 191, 0);
	COLORREF line = RGB(0, 0, 0);
	COLORREF fill = RGB(0, 0, 0);

	switch (code) {
	case 0:
		return colourOf0;
		break;
	case 1:
		return colourOf1;
		break;
	case 2:
		return colourOf2;
		break;
	case 3:
		return colourOf3;
		break;
	case 4:
		return colourOf4;
		break;
	}

}

void drawArt(const int art[][COLS], int left, int top, int block, bool mirror)
{
	if(!mirror){
		for (int i = 0; i < ROWS; i++)
		{
			for (int j = 0; j < COLS; j++)
			{
				int x1 = left + (j * block), y1 = top + (i * block), x2 = x1 + block, y2 = y1 + block;
				int line = colourOf(fish[i][j]), fill = colourOf(fish[i][j]);
				myRect(x1, y1, x2, y2, line, fill);
			}
		}
	}


	if(mirror)
	{
		for (int i = 0; i < ROWS; i++)
		{
			for (int j = COLS - 1; j >= 0; j--)
			{
				int x1 = left + ((COLS - 1 - j) * block), y1 = top + (i * block), x2 = x1 + block, y2 = y1 + block;
				int line = colourOf(fish[i][j]), fill = colourOf(fish[i][j]);
				myRect(x1, y1, x2, y2, line, fill);
			}
		}
	}
}
