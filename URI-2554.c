#include<stdio.h>
int main()
{
    int N,D,i;
    while(scanf("%d %d",&N,&D)!=EOF)
    {
        for(i=1; i<D; i++)
        {
            scanf("%d",&dd[i]);
            for(j=1; j<N; j++)
            {
                scanf("%d",&nn[j]);
                if(nn[j]==1)
                    c++;
            }

        }
    }
}
