#include<stdio.h>
int main()
{
    int n,i,j,a,b,c=0;
    while(scanf("%d",&n)!=EOF)
    {
        b=1;
        c++;
        b += (n*(n+1))/2;
        if((n+1)==1)
            printf("Caso %d: %d numero\n",c,b);
        else
            printf("Caso %d: %d numeros\n",c,b);
        printf("0");
        b=0;
        for(i=0; i<=n; i++)
        {
            for(a=0; a<i; a++)
            {
                printf(" %d",i);
            }
        }
        printf("\n\n");
    }
    return 0;
}
