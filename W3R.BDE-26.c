#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("input start integer: ");
    scanf("%d",&a);
    printf("input ending integer: ");
    scanf("%d",&b);
    printf("Even numbers between %d to %d (inclusive):\n",a,b);
    for(c=a;c<=b;c++)
    {
        if(c%2!=0)
        {
            printf("  %d  ", c);
        }
    }

}
