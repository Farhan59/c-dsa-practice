#include<stdio.h>
int fact();
int main()
{
    int a,r,c,b;
    while(1)
    {
        scanf("%d",&a);
        if(a==0)
            break;
        c=1;
        b=0;
        while(a>0)
        {
            r = a%10;
            b+=r*fact(c++);
            a/=10;
        }
        printf("%d\n",b);
    }
    return 0;
}
int fact(int n)
{
    int a=1,i;
    if(n==0)
        return 1;
    else
    {
        for(i=1; i<=n; i++)
            a *=i;
        return a;
    }
}
