#include<stdio.h>
int fact(int i)
{
    if(i<=1)
    {
        return 1;
    }



         int fact=i*fact(i-1);
    return fact;
}
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    printf("\nFactorial of %d is %d\n",n,fact(n));
    return 0;
}
