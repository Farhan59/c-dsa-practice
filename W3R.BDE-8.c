#include<stdio.h>
int main()
{
    int d,w,m,y,day;
    printf("Number of days : ");
    scanf("%d",&d);
    y=d/365;
    m=(d-(y*365))/30;
    w=(d-((y*365)+(m*30)))/7;
    day=d-((y*365)+(m*30)+(w*7));
    printf("Years: %d\nMonth: %d\nWeeks: %d\nDays: %d",y,m,w,day);

}
