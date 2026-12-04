#include<iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;

const int ROWS = 10, COLS = 15, CELL = 40;
const int LEFT = 80, TOP = 80;
const int PATH = 0, WALL = 1, GOAL = 2;

COLORREF wall = RGB(0, 0, 255);
COLORREF goal = RGB(0, 255, 0);
COLORREF player = RGB(255, 0, 0);
COLORREF ter_black = RGB(12, 12, 12);

void drawGoal(int x, int y);
void drawPlayer(int x, int y);
void drawWall(int x, int y);
void EREASE(int x, int y);
//void printPlayer(int r, int c, int key);
//void checkMaze(int r, int c, int key);
//void printMaze(int key);
void printMaze(int nr, int nc, int pr, int pc);

int maze[ROWS][COLS] = {
 {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
 {1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
 {1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1},
 {1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 1},
 {1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1},
 {1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 1},
 {1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 0, 1},
 {1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
 {1, 0, 1, 0, 0, 0, 1, 1, 1, 0, 0, 0, 1, 2, 1},
 {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
};


int main() {
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);
	// ... your drawing code ...

	// 1. SETUP: starting values, first drawing
	bool running = true;
	int pr = 1, pc = 1;
	int nr = 1, nc = 1;
	int counter = 0;
	printMaze(nr, nc, pr, pc);
	while (running)
	{

		// 2. INPUT: which key was pressed? (0 means none)
		int key = CheckKeyPressed();
		if (key == ESCKEY)
			running = false;


		// 3. UPDATE: change positions, score, ... (nothing yet)
		if (key == RIGHTKEY && maze[nr][nc + 1] != WALL) nc++;
		if (key == LEFTKEY && maze[nr][nc - 1] != WALL) nc--;
		if (key == UPKEY && maze[nr - 1][nc] != WALL) nr--;
		if (key == DOWNKEY && maze[nr + 1][nc] != WALL) nr++;

		if (nc != pc || nr != pr)
		{
			counter++;
			printMaze(nr, nc, pr, pc);
			pr = nr, pc = nc;

		}


		// 4. DRAW: erase what moved, draw it again (nothing yet)

		if (maze[nr][nc] == GOAL)
		{
			char msg[] = "Goal is reached!";
			myDrawText(LEFT, TOP + ROWS * CELL + 20, 24, msg, RGB(255, 255, 255), ter_black);
			PlaceCursor(9, 3);
			cout << "STEPS = " << counter << "   " << endl;
		}

		// 5. WAIT: a short pause decides the speed of the game
		Sleep(10);
	}



	CheckKeyPressed1(); // keep the window open until a key is pressed
	return 0;
}
void printMaze(int nr, int nc, int pr, int pc)
{
	for (int i = 0; i < ROWS; i++)
	{
		for (int j = 0; j < COLS; j++)
		{
			int x1 = LEFT + (j * CELL), y1 = TOP + (i * CELL);
			if (maze[i][j] == WALL) drawWall(x1, y1);
			if (maze[i][j] == GOAL) drawGoal(x1, y1);

		}
	}
	int nx = LEFT + (nc * CELL), ny = TOP + (nr * CELL);
	drawPlayer(nx, ny);
	int px = LEFT + (pc * CELL), py = TOP + (pr * CELL);
	if (px != nx || py != ny) EREASE(px, py);

}

void drawGoal(int x, int y)
{
	myRect(x, y, x + CELL, y + CELL, goal, goal);
}

void drawPlayer(int x, int y)
{
	int buffer = 5;
	int RAD = (CELL / 2);
	int cx = x + RAD, cy = y + RAD; // centroid of rectangle
	int x1 = cx - RAD + buffer, y1 = cy - RAD + buffer, x2 = cx + RAD - buffer, y2 = cy + RAD - buffer;
	myEllipse(x1, y1, x2, y2, player, player);
}
void drawWall(int x, int y)
{
	myRect(x, y, x + CELL, y + CELL, wall, wall);
}
void EREASE(int x, int y)
{
	int buffer = 5;
	int RAD = (CELL / 2);
	int cx = x + RAD, cy = y + RAD; // centroid of rectangle
	int x1 = cx - RAD + buffer, y1 = cy - RAD + buffer, x2 = cx + RAD - buffer, y2 = cy + RAD - buffer;
	myEllipse(x1, y1, x2, y2, ter_black, ter_black);
}
