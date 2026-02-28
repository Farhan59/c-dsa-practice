#include<stdio.h>
int main()
{
    int i,c=0,j,N,X;
    scanf("%d",&N);
    for(j=1; j<=N; j++)
    {
        scanf("%d",&X);
        for(i=1,c=0; i<X; i++)
        {
            if(X%i==0)
            {
                c+=i;
            }
        }
        if(X==c)
        {
            printf("%d eh perfeito\n",X);
        }
        else
        {
            printf("%d nao eh perfeito\n",X);
        }
    }
    return 0;
}
