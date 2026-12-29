#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(WHITE);

    rectangle(270, 60, 370, 320);

    rectangle(310, 320, 330, 440);



    setcolor(RED);

    setfillstyle(SOLID_FILL, RED);

    fillellipse(320, 110, 35, 35);

    setcolor(YELLOW);

    setfillstyle(SOLID_FILL, YELLOW);

    fillellipse(320, 190, 35, 35);

    setcolor(GREEN);

    setfillstyle(SOLID_FILL, GREEN);

    fillellipse(320, 270, 35, 35);

    getch();

    closegraph();

    return 0;

}


