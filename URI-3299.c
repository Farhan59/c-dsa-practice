#include<stdio.h>
int main()
{
    long long int n,i=0,a[10000],j,s,t=0;
    scanf("%lld",&n);
    s=n;
    while(s>0)
    {
        a[i++]=s%10;
        s/=10;
    }
    for(j=0; j<i; j++)
    {
        if(a[j]==3 && a[j+1]==1)
            t++;
    }
    if(t>=1)
        printf("%lld es de Mala Suerte\n",n);
    else
        printf("%lld NO es de Mala Suerte\n",n);
    return 0;
}
