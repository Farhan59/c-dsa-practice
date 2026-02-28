#include<stdio.h>
int num(int n)
{
    int a,sum1=0,i;
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        sum1=sum1+i;
    }
    return sum1;
}
int main()
{
    int sum,n;
    scanf("%d",&n);
    printf("%d",sum);
    return 0;
}
