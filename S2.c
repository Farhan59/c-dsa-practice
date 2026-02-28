#include<stdio.h>
int main()
{
    int a[10]={11,22,33,44,55,66,77,88,99,90},i;
    for(i=10;i>0;i--)
    {
        printf("%d = %d\n",i,a[9-(i-1)]);
    }
}
