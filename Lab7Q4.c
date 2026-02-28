#include<stdio.h>
int ptr(int *p)
{
    if(*p%2==0)
    {
        printf("Even.\n");
    }
    else
    {
        printf("Odd.\n");
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    ptr(&n);
}
