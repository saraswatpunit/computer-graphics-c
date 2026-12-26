#include <stdio.h>

#include <conio.h>

#include <graphics.h>



int main()

{

    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setcolor(WHITE);

    rectangle(200, 200, 440, 380);



    line(180, 200, 320, 100);

    line(320, 100, 460, 200);

    line(180, 200, 460, 200);



    rectangle(295, 290, 345, 380);

    rectangle(220, 240, 270, 280);

    rectangle(370, 240, 420, 280);

    line(245, 240, 245, 280);

    line(395, 240, 395, 280);



    setfillstyle(SOLID_FILL, RED);

    floodfill(320, 150, WHITE);

    setfillstyle(SOLID_FILL, BROWN);

    floodfill(320, 330, WHITE);

    circle(335, 335, 3);

    getch();

    closegraph();

    return 0;

}


