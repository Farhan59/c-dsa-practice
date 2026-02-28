#include<stdio.h>
int s(int a)
{
    int d=a*a;
    return d;
}
int main()
{
    int n,e;
    printf("Enter a number: ");
    scanf("%d",&n);
    e=s(n);
    printf("\nsquare of %d is %d",n,e);
    return 0;
}
