#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    int roof[] = {150, 200, 200, 100, 250, 200, 150, 200};

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(BROWN);

    drawpoly(4, roof);

    line(200, 100, 400, 100);

    line(400, 100, 450, 200);

    line(250, 200, 450, 200);



    setcolor(YELLOW);

    rectangle(150, 200, 250, 350);

    rectangle(250, 200, 450, 350);



    setcolor(LIGHTGREEN);

    rectangle(180, 270, 220, 350);

    rectangle(320, 240, 380, 290);



    line(100, 350, 500, 350);

    outtextxy(280, 370, "HUT");

    getch();

    closegraph();

    return 0;

}


