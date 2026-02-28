#include<stdio.h>
int main()
{
    int i,n,s=0;
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        if(i%2==0)
        {
            s-=i;
        }
        else
        {
            s+=i;
        }
        printf("%d",i);
        if(i%2==0)
        {
            if(i==n)
                break;
            printf("+");
        }
        else
        {
            if(i==n)
                break;
            printf("-");
        }
    }
    printf("= %d\n",s);
    return 0;
}
