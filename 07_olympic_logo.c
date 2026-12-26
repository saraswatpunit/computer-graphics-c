#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setfillstyle(SOLID_FILL, WHITE);

    bar(0, 0, getmaxx(), getmaxy());

    setlinestyle(SOLID_LINE, 0, THICK_WIDTH);



    setcolor(BLUE);

    circle(200, 200, 50);

    setcolor(BLACK);

    circle(310, 200, 50);

    setcolor(RED);

    circle(420, 200, 50);

    setcolor(YELLOW);

    circle(255, 250, 50);

    setcolor(GREEN);

    circle(365, 250, 50);

    getch();

    closegraph();

    return 0;

}


