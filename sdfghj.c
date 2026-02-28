#include<stdio.h>
int mein(int n)
{
    return n+mein(n-1);
}
int main()
{
    int n,a;
    scanf("%d",&a);
    n=mein(a);
    printf("%d",n);
    return 0;
}
