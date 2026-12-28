#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(YELLOW);

    circle(320, 150, 30);



    setcolor(LIGHTMAGENTA);

    circle(380, 150, 30);

    circle(260, 150, 30);

    circle(350, 98, 30);

    circle(290, 98, 30);

    circle(350, 202, 30);

    circle(290, 202, 30);



    setcolor(GREEN);

    line(320, 232, 320, 420);

    line(320, 340, 260, 300);

    line(260, 300, 280, 350);

    line(280, 350, 320, 340);

    line(320, 340, 380, 300);

    line(380, 300, 360, 350);

    line(360, 350, 320, 340);

    getch();

    closegraph();

    return 0;

}


