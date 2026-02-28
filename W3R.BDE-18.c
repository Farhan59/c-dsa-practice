#include<stdio.h>
int main()
{
    int d,m,w,y,day;
    printf(" Input no. of days: ");
    scanf("%d",&d);
    y=d/365;
    m=(d-y*365)/30;
    day=d-y*365+m*30;
    printf("%d Year(s)\n%d Month(s)\n%d Day(s)");
}
