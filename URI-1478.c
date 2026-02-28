#include<stdio.h>
int main()
{
    int i,j,n,a,x;
    while(1)
    {
        scanf("%d",&n);
        if(n==0)
        {
            break;
        }
        else
        {
            printf("  ");
            for(i=1; i<=n; i++)
            {
                printf("%d   ",i);
            }
            printf("\n");
            a=2;
            for(x=1; x<n; x++)
            {
                printf("  ");
                for(j=a; j>=1; j--)
                {
                    printf("%d   ",j);
                }
                for(i=2; i<=n-(a-1); i++)
                {
                    printf("%d   ",i);
                }
                printf("\n");
                a++;
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}
