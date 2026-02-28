#include<stdio.h>
int main()
{
    int n,a,b,a1,b1;
    while(1)
    {
        a1=0;
        b1=0;
        scanf("%d",&n);
        if(n==0)
            break;
        while(n--)
        {
            scanf("%d %d",&a,&b);
            if(a==b)
                continue;
            else if(a>b)
                a1++;
            else
                b1++;
        }
        printf("%d %d\n",a1,b1);
    }
    return 0;
}
