#include<stdio.h>
#include<conio.h>
int main()
{
    int x,*y;
    x=9;
    y=&x;
    printf("x=%d\ny=%x\n",x,y);
    getch();
}
