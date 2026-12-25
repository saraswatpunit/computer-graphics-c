#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm, xc, yc;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    xc = getmaxx() / 2;

    yc = getmaxy() / 2;



    setcolor(YELLOW);

    circle(xc, yc, 100);

    outtextxy(xc - 20, yc + 120, "CIRCLE");

    getch();

    closegraph();

    return 0;

}


