#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("Input start integer :");
    scanf("%d",&a);
    printf("Input ending integer :");
    scanf("%d",&b);
    printf("\n");
    for(c=a; c<=b; c++)
    {
        if(c%2==0)
        {
            d=pow(c,2);
            printf("%d^2=%d\n", c,d);
        }
    }
}
