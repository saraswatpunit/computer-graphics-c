#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setfillstyle(SOLID_FILL, BROWN);

    bar(300, 220, 340, 380);



    setcolor(GREEN);

    setfillstyle(SOLID_FILL, GREEN);

    fillellipse(320, 130, 60, 60);

    fillellipse(265, 180, 60, 60);

    fillellipse(375, 180, 60, 60);

    fillellipse(320, 200, 60, 60);



    setcolor(WHITE);

    line(150, 380, 490, 380);

    getch();

    closegraph();

    return 0;

}


