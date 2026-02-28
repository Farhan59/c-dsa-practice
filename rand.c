#include<stdio.h>
int main()
{
    int n,i;
    for(i=1;i<=10;i++)
    {
        n=rand()%10;
        printf("%d     ",n);
    }
}
