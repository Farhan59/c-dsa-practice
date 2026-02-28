#include<stdio.h>
int main()
{
    int a,b,d;
    printf("X = ");
    scanf("%d",&a);
    printf("Y = ");
    scanf("%d",&b);
    if(a%b==0)
    {
        d=a/b;
        printf("%d",d);
    }
    else
    {
        printf("Division not possible.");
    }
}
