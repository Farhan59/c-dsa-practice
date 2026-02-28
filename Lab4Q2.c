#include<stdio.h>
int main()
{
    int i,sum=0;
    printf("Number between 100 and 200, divisible by 9:\n");
    for(i=108;i<=200;i+=9)
    {
        printf("%d\n",i);
        sum=sum+i;
    }
    printf("sum=%d",sum);
}
