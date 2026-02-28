#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);
    if(x>0 && y>0)
    {
        printf("First quadrant");
    }
    else if(x<0&&y>0)
    {
        printf("Second quadrant");
    }
    else if(x<0&&y<0)
    {
        printf("Third quadrant");
    }
    else if(x==0&&y==0)
    {
        printf("Origin");
    }
    else if(x>0&&y<0)
    {
        printf("Forth quadrant");
    }
    return 0;
}
