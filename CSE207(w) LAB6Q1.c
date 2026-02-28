#include<stdio.h>
int fact(int n)
{
    int r =1;
    if(n<=1)
        return r;
    else
    {
        r = n*fact(n-1);
        return r;
    }
}
int main()
{
    int a;
    while(1)
    {
        printf("\nEnter an integer : ");
        scanf("%d",&a);
        if(a==-1)
            break;
        printf("Factorial of %d is ",a);
        printf("%d\n",fact(a));
    }
    getch();
    return 0;
}

