#include<stdio.h>
int checkoddeven(int a)
{
    return (a & 1);
}
int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(checkoddeven(n))
    {
        printf("\n\nThis is a odd number.\n\n");
    }
    else
    {
        printf("\n\nThis is a even number.\n\n ");
    }
    return 0;
}
