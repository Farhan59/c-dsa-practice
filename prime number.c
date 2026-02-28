#include<stdio.h>
#include<conio.h>
int isprime(int n)
{
    if(n<=1)
    {
        return 0;
    }
    for(int i=2; i<=n/2; i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n,i,x;
    printf("\tHow many integer?\n");
    scanf("%d",&x);
    for(i=0; i<x; i++)
    {
        printf("\t%d. Enter a new number:",i+1);
        scanf("%d",&n);
        if(isprime(n)==1)
        {
            printf("\n\t\t%d is a prime number\n\n\n",n);
        }
        else
        {
            printf("\n\t\t%d is not prime number\n\n\n",n);
        }
    }
    getch();
}
