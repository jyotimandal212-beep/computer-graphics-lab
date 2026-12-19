// bla2.c
#include <graphics.h>
#include <conio.h>
#include<math.h>
#include<stdio.h>
#include<dos.h>
void dda(int,int,int,int);
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\turboC3\\bgi");
    
    // Your code here
    dda(100,100,300,100);
    dda(100,100,100,300);
    dda(300,100,300,300);
    dda(100,300,300,300);
    dda(100,100,300,300);
    dda(300,100,100,300);
    dda(300,200,200,300);
    dda(100,200,300,200);
    dda(200,100,100,200);
    dda(100,200,200,300);
    dda(200,100,300,200);
    dda(100,150,300,150);
    dda(100,250,300,250);
    dda(150,100,150,300);
    dda(250,100,250,300);
    dda(200,100,200,300);
    //dda
    
    //delay(10);
    
    
    getch();
    closegraph();
    return 0;
}
void dda(int x1,int y1,int x2,int y2 )
{
    int i,stepsize,dx,dy;
    float x,y,xinc,yinc;
    dx=x2-x1;
    dy=y2-y1;
    if(abs(dy)>abs(dx))
    {
        stepsize=abs(dy);
    }
    else
    {
        stepsize=abs(dx);
    }
    xinc=dx/(float)stepsize;
    yinc=dy/(float)stepsize;
    x=x1;
    y=y1;
    putpixel(x,y,RED);
    for(i=0;i<stepsize;i++)
        {
            x=x+xinc;
            y=y+yinc;
            putpixel((int)(x+0.5),(int)(y+0.5),RED);
                delay(2);

        }
}
