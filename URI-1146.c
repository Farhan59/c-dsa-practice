#include<stdio.h>
int main()
{
    int X,n,i,j;
    for(i=1; i<100000; i++)
    {
        scanf("%d",&X);
        if(X==0)
        {
            break;
        }
        for(j=1; j<=X; j++)
        {
            if(j==X)
            {
                printf("%d\n",j);
            }
            else
            {
                printf("%d ",j);
            }
        }
    }
    return 0;
}
