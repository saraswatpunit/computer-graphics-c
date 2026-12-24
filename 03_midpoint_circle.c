#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void plot(int xc, int yc, int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

int main()
{
    int gd = DETECT, gm, xc, yc, r, x, y, p;

    printf("Enter centre (xc yc): ");
    scanf("%d %d", &xc, &yc);
    printf("Enter radius: ");
    scanf("%d", &r);
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    x = 0;
    y = r;
    p = 1 - r;
    plot(xc, yc, x, y);

    while (x < y)
    {
        x++;
        if (p < 0)
            p += 2 * x + 1;
        else
        {
            y--;
            p += 2 * (x - y) + 1;
        }
        plot(xc, yc, x, y);
    }
    getch();
    closegraph();
    return 0;
}