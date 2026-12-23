#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int gd = DETECT, gm, x1, y1, x2, y2, dx, dy, steps, i;
    float x, y, xinc, yinc;

    printf("Enter x1 y1: ");
    scanf("%d %d", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%d %d", &x2, &y2);
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    dx = x2 - x1;
    dy = y2 - y1;
    steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
    if (steps == 0)
        steps = 1;
    xinc = dx / (float)steps;
    yinc = dy / (float)steps;
    x = x1;
    y = y1;

    for (i = 0; i <= steps; i++)
    {
        putpixel((int)floor(x + 0.5), (int)floor(y + 0.5), WHITE);
        x += xinc;
        y += yinc;
    }
    getch();
    closegraph();
    return 0;
}