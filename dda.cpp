#include <graphics.h>
#include <conio.h>
#include <math.h>

void drawDDALine(int x1, int y1, int x2, int y2, int color)
{
    int dx = x2 - x1;
    int dy = y2 - y1;

    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);

    float Xinc = dx / (float)steps;
    float Yinc = dy / (float)steps;

    float x = x1;
    float y = y1;

    for (int i = 0; i <= steps; i++)
    {
        putpixel(round(x), round(y), color);
        x += Xinc;
        y += Yinc;
        delay(10); // optional for animation
    }
}

int main()
{
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);


    int x1, y1, x2, y2;

    // Example coordinates
    x1 = 100;
    y1 = 100;
    x2 = 500;
    y2 = 300;

    drawDDALine(x1, y1, x2, y2, WHITE);

    getch();
    closegraph();
    return 0;
}
