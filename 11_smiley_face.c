#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(YELLOW);

    circle(320, 240, 120);



    circle(280, 200, 15);

    circle(360, 200, 15);

    line(320, 220, 320, 260);

    arc(320, 240, 200, 340, 75);

    getch();

    closegraph();

    return 0;

}


