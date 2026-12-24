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
    p = 3 - 2 * r;
    plot(xc, yc, x, y);

    while (x < y)
    {
        x++;
        if (p < 0)
            p += 4 * x + 6;
        else
        {
            y--;
            p += 4 * (x - y) + 10;
        }
        plot(xc, yc, x, y);
    }
    getch();
    closegraph();
    return 0;
}