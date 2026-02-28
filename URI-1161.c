#include<stdio.h>

int main()
{
    long long int D1=1, D2=1, A, B, I, J;
    while(scanf("%lld %lld",&A,&B)!=-1)
    {
        for(I=1; I<=A; I++)
        {
            D1*=I;
        }
        for(J=1; J<=B; J++)
        {
            D2*=J;
        }
        printf("%lld\n",D1+D2);
        D1=D2=1;
    }
    return 0;
}
