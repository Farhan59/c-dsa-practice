#include<stdio.h>
int main()
{
    int N,i;
    scanf("%d",&N);
    int A[N];
    for(i=0; i<N; i++)
    {
        scanf("%d",&A[i]);
    }
    for(i=0; i<N; i++)
    {
        if(A[i]==0)
        {
            printf("NULL\n");
        }
        else if(A[i]>0)
        {
            if(A[i]%2==1||A[i]%2==-1)
            {
                printf("ODD POSITIVE\n");
            }
            else
            {
                printf("EVEN POSITIVE\n");
            }
        }
        else if(A[i]<0)
        {
            if(A[i]%2==1||A[i]%2==-1)
            {
                printf("ODD NEGATIVE\n");
            }
            else
            {
                printf("EVEN NEGATIVE\n");
            }
        }
    }
    return 0;
}
