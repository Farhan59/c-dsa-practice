#include<stdio.h>
int main()
{
    int M,N,i,j,a[100][100];
    scanf("%d %d",&N,&M);
    for(i=0; i<N; i++)
        for(j=0; j<M; j++)
            scanf("%d",&a[i][j]);
    for(i=0; i<N; i++)
    {
        for(j=0; j<M; j++)
        {
            if(a[i][j]==42)
            {
                printf("%d %d\n",i,j);
                break;
            }
            else
            {
                printf("0 0\n");
                break;
            }
        }
    }
    return 0;

}
