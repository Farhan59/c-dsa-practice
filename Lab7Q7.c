#include<stdio.h>
int ptr(int *p)
{
    int d=*p,i=0,j,a[10];
    while(d>0)
    {
        a[i]=d%2;
        d=d/2;
        i++;
    }
    printf("Binary of %d is : ",*p);
    for(j=i-1;j>=0;j--)
        printf("%d",a[j]);
}
int main()
{
    int n;
    scanf("%d",&n);
    ptr(&n);
}
