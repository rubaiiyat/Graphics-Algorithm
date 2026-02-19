#include <graphics.h>
#include <conio.h>
#include <stdlib.h>

void drawBresenhamLine(int x1, int y1, int x2, int y2)
{
    int dx = x2 - x1;
    int dy = y2 - y1;

    int p = 2 * dy - dx;

    int x = x1;
    int y = y1;

    // Plot first point
    putpixel(x, y, WHITE);

    // Bresenham Loop
    while (x < x2)
    {
        x++;

        if (p < 0)
        {
            p = p + 2 * dy;
        }
        else
        {
            y++;
            p = p + 2 * dy - 2 * dx;
        }

        putpixel(x, y, WHITE);
        delay(5); // Animation effect
    }
}

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Example Line Coordinates
    int x1 = 100, y1 = 100;
    int x2 = 500, y2 = 300;

    drawBresenhamLine(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
