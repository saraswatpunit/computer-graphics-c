#include <stdio.h>

#include <conio.h>

#include <graphics.h>

#include <math.h>



int main()

{

    int gd = DETECT, gm, i;

    float a;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");



    setfillstyle(SOLID_FILL, LIGHTRED);

    bar(150, 100, 450, 160);

    setfillstyle(SOLID_FILL, WHITE);

    bar(150, 160, 450, 220);

    setfillstyle(SOLID_FILL, GREEN);

    bar(150, 220, 450, 280);



    setcolor(BLUE);

    circle(300, 190, 28);

    for (i = 0; i < 360; i += 15)

    {

        a = i * 3.14159 / 180;

        line(300, 190, 300 + (int)(28 * cos(a)),

             190 + (int)(28 * sin(a)));

    }



    setcolor(WHITE);

    rectangle(140, 90, 150, 440);

    getch();

    closegraph();

    return 0;

}
