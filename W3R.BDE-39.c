#include<stdio.h>
int main()
{
    int a,b,i,sum=0;
    printf("Input the first integer:");
    scanf("%d",&a);
    printf("Input the second integer: ");
    scanf("%d",&b);
    for(i=a;i<=b;i++)
    {
        if(i%17!=0)
        {
            printf("%d\n",i);
            sum+=i;
        }
    }
    printf("\nSum = %d",sum);
}
