#include<stdio.h>
#include<conio.h>
long int factorial(long int n)
{
    if(n<=1)
        return(1);
    else
        return(n*factorial(n-1));
}
int main()
{
    long int n,i,x;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&x);

        printf("\n%d factorial is %d\n\a\n",x,factorial(x));
    }
    getch();
}
