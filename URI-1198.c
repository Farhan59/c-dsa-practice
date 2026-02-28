#include<stdio.h>
#include<math.h>
int main()
{
    long long int Hn,op,D;
    while(scanf("%lld",&Hn)!=-1)
    {
        if(Hn==-1)
            break;
        scanf("%lld",&op);
        if(Hn>op)
            printf("%lld\n",Hn-op);
        else
            printf("%lld\n",op-Hn);
    }
    return 0;
}
