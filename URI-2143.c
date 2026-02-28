#include<stdio.h>
int main()
{
    int n,t;
    while(1)
    {
        scanf("%d",&n);
        if(n==0)
            break;
        while(n--)
        {
            scanf("%d",&t);
            if(t%2!=0)
                printf("%d\n",2*t-1);
            else
                printf("%d\n",2*t-2);
        }
    }
    return 0;
}
