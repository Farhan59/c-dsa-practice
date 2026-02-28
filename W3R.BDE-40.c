#include<stdio.h>
int main()
{
    int a,b,i;
    printf(" Input the first integer: ");
    scanf("%d",&a);
    printf(" Input the second integer: ");
    scanf("%d",&b);
    for(i=a;i<b;i++)
    {
        if(i%7==2||i%7==3)
        {
            printf("%d\n",i);
        }
    }
}
