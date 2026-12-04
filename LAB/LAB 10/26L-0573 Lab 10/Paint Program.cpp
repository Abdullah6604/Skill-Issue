#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;

const int GRID_SIZE = 16;
const int CELL_SIZE = 28; 
const int START_X = 200;
const int START_Y = 100;
COLORREF gridLine = RGB(122, 122, 122);
COLORREF cursorLine = RGB(255, 255, 0);

// 0 = white, 1 = red, 2 = green, 3 = blue, 4 = black
COLORREF palettes[5] = {
	RGB(255, 255, 255),
	RGB(220, 40, 40),
	RGB(40, 200, 40),
	RGB(40, 80, 220),
	RGB(0, 0, 0)
};

void drawCell(int canvas[16][16], int r, int c, bool isCursor);
void drawAll(int canvas[16][16], int cr, int cc);
void drawPreviewBox(int colourIndex);

int main() {
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	Sleep(500);

	// 1. SETUP
	int canvas[16][16] = { 0 };
	int cr = 0, cc = 0;       
	int chosenColour = 1;     // starting with red 

	drawAll(canvas, cr, cc);
	drawPreviewBox(chosenColour);

	bool running = true;
	while (running) {
		// 2. INPUT
		int key = CheckKeyPressed();
		if (key == ESCKEY) {
			running = false;
		}

		// 3. UPDATE & 4. DRAW (only redraw what changed)

		// Arrow keys: move cursor
		int oldR = cr, oldC = cc;
		if (key == RIGHTKEY && cc < GRID_SIZE - 1) cc++;
		if (key == LEFTKEY && cc > 0)             cc--;
		if (key == DOWNKEY && cr < GRID_SIZE - 1) cr++;
		if (key == UPKEY && cr > 0)             cr--;

		if (cr != oldR || cc != oldC) {
			drawCell(canvas, oldR, oldC, false); // Erase yellow frame from old cell
			drawCell(canvas, cr, cc, true);      // Draw yellow frame on new cell
		}

		
		if (key >= '1' && key <= '4') {
			chosenColour = key - '0';
			drawPreviewBox(chosenColour);
		}

		// SPACE: paint current cell
		if (key == ' ') {
			canvas[cr][cc] = chosenColour;
			drawCell(canvas, cr, cc, true);
		}

		// 'E' or 'e': erase current cell (back to white = 0)
		if (key == 'E' || key == 'e') {
			canvas[cr][cc] = 0;
			drawCell(canvas, cr, cc, true);
		}

		// 'C' or 'c': clear whole canvas
		if (key == 'C' || key == 'c') {
			for (int r = 0; r < GRID_SIZE; r++) {
				for (int c = 0; c < GRID_SIZE; c++) {
					canvas[r][c] = 0;
				}
			}
			drawAll(canvas, cr, cc);
		}

		// 5. WAIT
		Sleep(10);
	}

	return 0;
}

void drawCell(int canvas[16][16], int r, int c, bool isCursor) {
	int x1 = START_X + c * CELL_SIZE, y1 = START_Y + r * CELL_SIZE;
	int x2 = x1 + CELL_SIZE, y2 = y1 + CELL_SIZE;
	COLORREF border;
	if (isCursor) border = cursorLine;
	else border = gridLine;

	COLORREF fill = palettes[canvas[r][c]];
	myRect(x1, y1, x2, y2, border, fill);
}

void drawAll(int canvas[16][16], int cr, int cc) {
	for (int r = 0; r < GRID_SIZE; r++) {
		for (int c = 0; c < GRID_SIZE; c++) {
			drawCell(canvas, r, c, (r == cr && c == cc));
		}
	}
}

void drawPreviewBox(int colourIndex) {
	int x1 = START_X + GRID_SIZE * CELL_SIZE + 30; // Just to the right of the canvas
	int y1 = START_Y;
	int size = 60;
	myRect(x1, y1, x1 + size, y1 + size, RGB(255, 255, 255), palettes[colourIndex]);
}