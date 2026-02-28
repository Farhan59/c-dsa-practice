#include<stdio.h>
int main()
{
    int T,N,i,j,s=0;
    scanf("%d",&T);
    for(i=1; i<=T; i++)
    {
        scanf("%d",&N);
        for(j=0,s=0; j<N; j++)
        {
            s+=pow(2,j);
        }
        printf("%d\n",s);
    }
    return 0;
}
