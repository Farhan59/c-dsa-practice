#include<stdio.h>
int main()
{
    int N,i,x,y;
    double a;
    while(scanf("%d",&N)!=EOF)
    {
        int b[N];
        a=0;
        x=0;
        y=0;
        a = N*(2.0/3.0);
        for(i=0; i<N; i++)
            scanf("%d",&b[i]);
        for(i=0; i<N; i++)
        {
            if(b[i]==1)
                x++;
        }
        if(x==N/2)
            printf("acusacao arquivada\n");
        else
        {
            if(x>=a)
                printf("impeachment\n");
            else
                printf("acusacao arquivada\n");
        }
    }
    return 0;
}
