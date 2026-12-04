
#include <windows.h>
#include "mygraphics.h"
#include "myconsole.h"

void fillRect(HDC dc, int x1, int y1, int x2, int y2, COLORREF c) {
    HBRUSH b = CreateSolidBrush(c);
    HPEN p = CreatePen(PS_SOLID, 1, c);
    HGDIOBJ ob = SelectObject(dc, b), op = SelectObject(dc, p);
    Rectangle(dc, x1, y1, x2, y2);
    SelectObject(dc, ob); SelectObject(dc, op);
    DeleteObject(b); DeleteObject(p);
}
void fillEllipse(HDC dc, int x1, int y1, int x2, int y2, COLORREF c) {
    HBRUSH b = CreateSolidBrush(c);
    HPEN p = CreatePen(PS_SOLID, 1, c);
    HGDIOBJ ob = SelectObject(dc, b), op = SelectObject(dc, p);
    Ellipse(dc, x1, y1, x2, y2);
    SelectObject(dc, ob); SelectObject(dc, op);
    DeleteObject(b); DeleteObject(p);
}
void drawPlayer(int x, int y, COLORREF bodyCol)
{
    int x1 = x, y1 = y, x2 = x1 + 50, y2 = y1 - 100;
    COLORREF eyes = RGB(0, 0, 0);
    myRect(x1, y1, x2, y2, bodyCol, bodyCol);
    float r = 5, c1 = x1 + 22, c2 = x2 - 15, eyeY = y2 + 32;
    myEllipse(c1 - r, eyeY - r + 2, c1 + r, eyeY + r + 2, eyes, eyes);
    myEllipse(c2 - r, eyeY - r + 2, c2 + r, eyeY + r + 2, eyes, eyes);
}

void drawCloud(HDC dc,int x, int y, int r1, int r2, int r3, COLORREF col,float size)
{
    COLORREF cloud = col;
    int sr1 = r1 * size, sr2 = r2 * size, sr3 = r3 * size;
    int c1 = x, c2 = x + 20 * size, c3 = x + 45 * size, c4 = x + 70 * size, c5 = x + 90 * size;
    fillEllipse(dc, c1 - sr1, y - 2 * sr1, c1 + sr1, y, cloud);
    fillEllipse(dc, c2 - sr2, y - 2 * sr2, c2 + sr2, y, cloud);
    fillEllipse(dc, c3 - sr3, y - 2 * sr3, c3 + sr3, y, cloud);
    fillEllipse(dc, c4 - sr2, y - 2 * sr2, c4 + sr2, y, cloud);
    fillEllipse(dc, c5 - sr1, y - 2 * sr1, c5 + sr1, y, cloud);
    fillRect(dc, c1, y - sr1, c5, y, cloud);
}

void DrawBackground()
{
    COLORREF sky = RGB(150, 240, 245);
    COLORREF cloud = RGB(320, 335, 355);
    COLORREF ground = RGB(50, 100, 160);
    COLORREF sBuildings = RGB(95, 135, 195);
    COLORREF titleColor = RGB(25, 45, 85);
    COLORREF startColor = RGB(20, 110, 65);
    COLORREF exitColor = RGB(175, 35, 45);
    COLORREF player = RGB(255, 115, 95);

    RECT area;
    GetClientRect(GetConsoleWindow(), &area);
    int right = area.right;
    int bottom = area.bottom;

    
    myRect(0, 0, right, bottom, sky, sky);

    // ground
    int x1 = 0, y1 = 0.85 * bottom, x2 = right, y2 = bottom;
    myRect(x1, y1, x2, y2, ground, ground);

    // shaded buildings
    x1 = 0, y1 = 0.8 * bottom, x2 = right, y2 = 0.85 * bottom;
    myRect(x1, y1, x2, y2, sBuildings, sBuildings);
    myRect(x1 + 20, y1 - 40, x2 - 1200, y2, sBuildings, sBuildings);
    myRect(x1 + 1260, y1 - 40, x2 - 0, y2, sBuildings, sBuildings);
    myRect(x1 + 60, y1 - 80, x2 - 1320, y2, sBuildings, sBuildings);
    myRect(x1 + 1340, y1 - 80, x2 - 70, y2, sBuildings, sBuildings);

    myRect(x1 + 100, y1 - 100, x2 - 1420, y2, sBuildings, sBuildings);
    myRect(x1 + 1450, y1 - 100, x2 - 130, y2, sBuildings, sBuildings);
    myRect(x1 + 130, y1 - 120, x2 - 1480, y2, sBuildings, sBuildings);
    myRect(x1 + 1430, y1 - 120, x2 - 160, y2, sBuildings, sBuildings);

    // creating title
    char title[] = "SKILL ISSUE";
    int tX = static_cast<int>(right * 0.32), tY = static_cast<int>(bottom * 0.3);
    int tH = 200;
    COLORREF titleBg = sky;
    myDrawTextWithFont(tX, tY, tH, title, titleColor, titleBg);

    // getting prompt from user
    char promptS[] = "ENTER TO START";
     tX = static_cast<int>(right * 0.47), tY = static_cast<int>(bottom * 0.55);
     tH = 30;
    myDrawTextWithFont(tX, tY, tH, promptS, startColor, titleBg);


    char promptE[] = "ESC TO EXIT";
     tX = static_cast<int>(right * 0.48), tY = static_cast<int>(bottom * 0.59);
     tH = 30;
    myDrawTextWithFont(tX, tY, tH, promptE, exitColor, titleBg);

    // player in the menu
    drawPlayer(100, 0.85 * bottom, player);

    // for cloud
    x1 = right * 0.04, x2 = right * 0.24;int  x3 = right * 0.44, x4 = right * 0.66, x5 = right * 0.84, x6 = right * 0.14, x7 = right * 0.56;
    y1 = bottom * 0.14, y2 = bottom * 0.25; int y3 = bottom * 0.16, y4 = bottom * 0.25, y5 = bottom * 0.13, y6 = bottom * 0.11, y7 = bottom * 0.28;
    
    HWND hwnd = GetConsoleWindow();
    HDC screen = GetDC(hwnd);

    // snapshot of the finished background
    HDC bg = CreateCompatibleDC(screen);
    HBITMAP bgBmp = CreateCompatibleBitmap(screen, right, bottom);
    SelectObject(bg, bgBmp);
    BitBlt(bg, 0, 0, right, bottom, screen, 0, 0, SRCCOPY);

    // hidden canvas
    HDC back = CreateCompatibleDC(screen);
    HBITMAP backBmp = CreateCompatibleBitmap(screen, right, bottom);
    SelectObject(back, backBmp);

    int dx = 0;
    int maxtravel = right + 150;

    while(true){
        if (x1 + dx > maxtravel) x1 = area.left - dx - 150;
        if (x2 + dx > maxtravel) x2 = area.left - dx - 150;
        if (x3 + dx > maxtravel) x3 = area.left - dx - 150;
        if (x4 + dx > maxtravel) x4 = area.left - dx - 150;
        if (x5 + dx > maxtravel) x5 = area.left - dx - 150;
        if (x6 + dx > maxtravel) x6 = area.left - dx - 150;
        if (x7 + dx > maxtravel) x7 = area.left - dx - 150;

        BitBlt(back, 0, 0, right, bottom, bg, 0, 0, SRCCOPY);

        /*drawCloud(back,x1 + dx, y1, 14, 22, 27, sky, 2);
        drawCloud(back, x2 + dx, y2, 10, 18, 22, sky, 1.85f);
        drawCloud(back, x3 + dx, y3, 14, 22, 27, sky, 2.3f);
        drawCloud(back, x4 + dx, y4, 12, 20, 25, sky, 1.5f);
        drawCloud(back, x5 + dx, y5, 18, 4, 32, sky, 0.85f);
        drawCloud(back, x6 + dx , y6, 10, 18, 22, sky, 1.85f);
        drawCloud(back, x7 + dx , y7, 12, 20, 25, sky, 1.5f);*/

        

        drawCloud(back, x1 + dx, y1, 14, 22, 27, cloud, 2);
        drawCloud(back, x2 + dx, y2, 10, 18, 22, cloud, 1.85f);
        drawCloud(back, x3 + dx, y3, 14, 22, 27, cloud, 2.3f);
        drawCloud(back, x4 + dx, y4, 12, 20, 25, cloud, 1.5f);
        drawCloud(back, x5 + dx, y5, 18, 4, 32, cloud, 0.85f);
        drawCloud(back, x6 + dx , y6, 10, 18, 22, cloud, 1.85f);
        drawCloud(back, x7 + dx , y7, 12, 20, 25, cloud, 1.5f);

        BitBlt(screen, 0, 0, right, bottom, back, 0, 0, SRCCOPY); 

        dx += 2;
        Sleep(16);
    }


}


int main()
{
    SetProcessDPIAware(); // 
    ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
    Sleep(500);
    CONSOLE_CURSOR_INFO ci;
    ci.dwSize = 1;
    ci.bVisible = FALSE;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &ci);

    DrawBackground();

    
    
    CheckKeyPressed1();

    return 0;
}
