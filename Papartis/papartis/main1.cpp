#include <graphics.h>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    float x = 0, y = 0;


    for(int i=0; i<150000; i++)
    {
        int randSk = 1 + rand() % 100;
        if(randSk == 1)
        {
            x = 0;
            y = 0.16*y;
            putpixel(50*x+300, 500-50*y, 2);
        }
        else if (randSk > 1 && randSk <= 8)
        {
            x = 0.2*x - 0.26*y;
            y = 0.23*x + 0.22*y + 1.6;
            putpixel(50*x+300, 500-50*y, 2);
        }
        else if (randSk > 9 && randSk <= 16)
        {
            x = -0.15*x + 0.28*y;
            y = 0.26*x + 0.24*y + 0.44;
            putpixel(50*x+300, 500-50*y, 2);
        }
        else
        {
            x = 0.85*x + 0.04*y;
            y = -0.04*x + 0.85*y + 1.6;
            putpixel(50*x+300, 500-50*y, 2);
        }
    }

    getch();
    closegraph();

    return 0;
}
