#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(LIGHTCYAN);

    rectangle(150, 250, 490, 320);

    line(220, 250, 260, 180);

    line(260, 180, 390, 180);

    line(390, 180, 440, 250);



    rectangle(270, 195, 320, 240);

    rectangle(335, 195, 385, 240);



    setcolor(WHITE);

    circle(220, 320, 35);

    circle(220, 320, 15);

    circle(420, 320, 35);

    circle(420, 320, 15);

    line(100, 356, 540, 356);

    getch();

    closegraph();

    return 0;

}
