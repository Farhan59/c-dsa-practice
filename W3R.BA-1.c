#include<stdio.h>
int main()
{
    int a,b,s;
    scanf("%d %d",&a,&b);
    if(a==b)
    {
        s=(a+b)*3;
        printf("%d",s);
    }
    else
    {
        s=a+b;
        printf("%d",s);
    }
}
