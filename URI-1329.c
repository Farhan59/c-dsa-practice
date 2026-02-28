#include <stdio.h>
int main()
{
    int n;
    while(1)
    {
        scanf("%d",&n);
        if(n==0)
            break;
        int r,i;
        int m=0,a=0;
        for(i=1; i<=n; i++)
        {
            scanf("%d",&r);
            if(r==0)
                m+=1;
            else
                a+=1;
        }
        printf("Mary won %d times and John won %d times\n",m,a);
    }
    return 0;
}
