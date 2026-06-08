#include <graphics.h>
#include <cmath>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");


    float x = 0, y = 0;


    for(int i=0; i<150000; i++)
    {
        int randSk = 1 + rand() % 3;
        if(randSk == 1)
        {
            x = 0.5*x + 0*y;
            y = 0*x + 0.5*y;
            putpixel(600*x, sqrt(3)*300-600*y, 4);
        }
        else if (randSk == 2)
        {
            x = 0.5*x + 0*y + 0.5;
            y = 0*x + 0.5*y + 0;
            putpixel(600*x, sqrt(3)*300-600*y, 2);
        }
        else
        {
            x = 0.5*x + 0*y + 0.25;
            y = 0*x + 0.5*y + sqrt(3)/4;
            putpixel(600*x, sqrt(3)*300-600*y, 14);
        }
    }


    getch();

    closegraph();

    return 0;
}
