#include<stdio.h>
int factorial(int n)
{
    int r = 1;
    if(n<=1)
        return r;
    else
    {
        r = n* factorial(n-1);
        return r;
    }
}
int main()
{
    int a ;
    while(1)
    {
        printf("\n\t Enter a number : ");
        scanf("%d",&a);
        if(a==-1)
            break;
        printf("\t Factorial of %d is \n\t %d! :  ",a,a);
        for(int i =1; i<=a; i++)
        {
            if(i==a)
                printf("%d",a);
            else
                printf("%d*",i);
        }
        int f = factorial(a);
        printf(" = %d\n",f);
    }
    getch();
    return 0;
}
