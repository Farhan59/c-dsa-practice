#include<stdio.h>
int main()
{
    int a;
    printf(" Input an integer: ");
    scanf("%d",&a);
    if(a%2==0)
    {
        if(a>0)
        {
            printf("Even positive");
        }
        else
        {
            printf("Even negative");
        }
    }
    if(a%2!=0)
    {
        if(a>0)
        {
            printf("odd positive");
        }
        else
        {
            printf("odd negative");
        }
    }
}
