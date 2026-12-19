// bla1.c
#include <graphics.h>
#include<stdio.h>
#include <conio.h>
#include<math.h>

int main() {

    
    // Your code here
    int x1,y1,x2,y2,i,stepsize,dx,dy;
    float x,y,xinc,yinc;
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\turboC3\\bgi");
    printf("enter the value of x1,y1,x2,y2");
    scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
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
        }
    getch();
    closegraph();
    return 0;
}
