#include<stdio.h>
int main()
{
    int N,i,s=1;
    scanf("%d",&N);
    if(N>0)
    {
        for(i=1; i<=N; ++i)
        {
            s*=i;
        }
    }
    printf("%d\n",s);
    return 0;
}
