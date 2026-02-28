#include<stdio.h>
int main()
{
    int n,a,i,r=0,o;
    scanf("%d",&n);
    o=n;
    while(n!=0)
    {
        a=i%10;
        r=r*10+a;
        n/=10;
    }
    for(i=11; i<n; i++)
    {

        if(o==r)
        {
            printf("\n%d\n",n);
        }
    }
}
