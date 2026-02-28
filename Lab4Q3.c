#include<stdio.h>
int main()
{
    int a,b,i;
    printf("Input starting number of range:");
    scanf("%d",&a);
    printf("Input ending number of range:");
    scanf("%d",&b);
    for(i=a;i<=b;i++)
    {
        if(i%2!=0 && i%3!=0 && i%4!=0)
        {
            printf("%d\n",i);
        }
    }
}
