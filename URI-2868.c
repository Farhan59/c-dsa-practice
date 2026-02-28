#include<stdio.h>
#include<stdlib.h>
int main()
{
    int c,a,b,i,n,e;
    char x;
    scanf("%d",&n);
    while(n--)
    {
        e=0;
        scanf("%d %c %d = %d",&a,&x,&b,&c);
        if(x=='+')
        {
            e = abs(c-(a+b));
            printf("E");
            for(i=0; i<e; i++)
                printf("r");
            printf("ou!\n");
        }
        else if(x=='-')
        {
            if(a>b)
                e = abs(c-(a-b));
            else
                e = abs(c-(b-a));
            printf("E");
            for(i=0; i<e; i++)
                printf("r");
            printf("ou!\n");
        }
        else if(x=='*')
        {
            e = abs(c-(a*b));
            printf("E");
            for(i=0; i<e; i++)
                printf("r");
            printf("ou!\n");
        }
    }
    return 0;
}
