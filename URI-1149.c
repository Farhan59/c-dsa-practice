#include <stdio.h>
int main()
{
    int A, N, a,b=0;
    scanf("%d %d", &A, &N);
    while(N<=0)
    {
        scanf("%d", &N);
    }
    for(a=A; a<A+N; a++)
    {
        b+=a;
    }
    printf("%d\n",b);
    return 0;
}
