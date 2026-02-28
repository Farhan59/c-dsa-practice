#include<stdio.h>
int main()
{
    int n,d,w,y;
    printf("Number of days : ");
    scanf("%d",&n);
    printf("\n");
    y=n/365;
    printf("Years: %d\n",y);
    w=(n-(y*365))/7;
    printf("Week:%d\n",w);
    d=n-(y*365+w*7);
    printf("Days:%d",d);
    return 0;
}
