#include<stdio.h>
#include<conio.h>
int main()
{
    int x,y,*z;
    x=44;
    y=40;
    z=&x;
    printf("\tx=%d\ty=%d\tz=%x\n",x,y,z);
    *z=10;
    y=*z;
    printf("\tx=%d\ty=%d\tz=%X\n",x,y,z);
    getch();
    return 0;
}
