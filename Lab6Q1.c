#include<stdio.h>
double pi=3.1416;
int area(int r)
{
    int e,a;
    a=pi*e*e;
    return a;
}
int gl(int area)
{
    int d;
    if(d>25)
    {
        printf("Greater than 25");
    }
    else
    {
        printf("Less than 25");
    }
}
int main()
{
    int r,h,q;
    scanf("%d", &r);
    h=area(r);
    printf("%d",h);
    q=gl(r);
    printf("%d",q);
    return 0;
}
