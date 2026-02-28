#include<stdio.h>
int main()
{
    int n,M,N,i,sum=0,j;
    for(i=1; i<10000; i++)
    {
        scanf("%d %d",&M,&N);
        if(M<=0||N<=0)
        {
            break;
        }
        else
        {
            if(M<N)
            {
                for(j=M,sum=0; j<=N; j++)
                {
                    printf("%d ",j);
                    sum+=j;
                }
                printf("Sum=%d\n",sum);
            }
            else if(M>N)
            {
                for(j=N,sum=0; j<=M; j++)
                {
                    printf("%d ",j);
                    sum+=j;
                }
                printf("Sum=%d\n",sum);
            }
        }
    }
    return 0;
}
