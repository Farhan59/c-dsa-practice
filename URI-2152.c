#include<stdio.h>
int main()
{
    int n,h,m,s;
    scanf("%d",&n);
    while(n--)
    {
        scanf("%d %d %d",&h,&m,&s);
        if(h==0)
            printf("00");
        else if(h<10)
            printf("0%d",h);
        else if(h>=10)
            printf("%d",h);
        if(m==0)
            printf(":00");
        else if(m<10)
            printf(":0%d",m);
        else if(m>=10)
            printf(":%d",m);
        if(s==0)
            printf(" - A porta fechou!\n");
        else
            printf(" - A porta abriu!\n");
    }
    return 0;
}
