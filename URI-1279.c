#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int g=0,d=0,r=0;
        if((n%4==0 && n%100!=0) || n%400==0)
        {
            printf("This is leap year.\n");
            g++;
        }
        if(n%15==0)
        {
            printf("This is huluculu festival year.\n");
            d++;
        }
        if(g>0 && n%55==0)
        {
            printf("This is buluculu festival year.\n");
            r++;
        }
        if(g==0 && d==0 && r==0)
            printf("This is an ordinary year.\n");
    }
    return 0;
}
