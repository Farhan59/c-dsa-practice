#include<stdio.h>
int main()
{
    int a,b,i,sum=0;
    printf("Input a pair of numbers (for example 10,2):");
    printf("\n Input first number of the pair: ");
    scanf("%d",&a);
    printf(" Input second number of the pair: ");
    scanf("%d",&b);
    printf(" List of odd numbers: \n");
    for(i=a;i<=b;i++)
    {
        if(i%2!=0)
        {
            printf("%d \n",i);
            sum=sum+i;
        }
    }
    printf("Sum = %d",sum);
}
