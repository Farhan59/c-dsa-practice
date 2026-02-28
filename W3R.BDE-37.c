#include<stdio.h>
int main()
{
    int x,y;
    printf("X = ");
    scanf("%d",&x);
    printf("Y = ");
    scanf("%d",&y);
    if(x>0 && y>0)
    {
        printf(" Quadrant-I(+,+) ");
    }
    if(x<0 && y>0)
    {
        printf(" Quadrant-II (-,+) ");
    }
    if(x<0 && y<0)
    {
        printf(" Quadrant- III (-,-) ");
    }
    if(x>0 && y<0)
    {
        printf(" Quadrant- IV (+,-) ");
    }

}
