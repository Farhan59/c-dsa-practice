#include <stdio.h>
#include <math.h>
int main()
{
    int N, X, a, i;
    scanf("%d", &N);
    if(N>=1 && N<=100)
    {
        for(i = 0; i < N; i++)
        {
            scanf("%d", &X);
            if(X>=1 && X<=64)
            {
                a = (long long)((pow(2,X))/12000);
                printf("%lld kg\n",a);
            }
        }
    }
    return 0;
}
