#include<stdio.h>
int main()
{
    int n,a[1000],b,t,i,j;
    scanf("%d",&n);
    while(n--)
    {
        t=0;
        scanf("%d",&b);
        for(i=0; i<b; i++)
        {
            scanf("%d",&a[i]);
            t++;
        }
        for(i=0; i<b; i++)
        {
            for(j=i+1; j<b; j++)
            {
                if(a[i]==a[j])
                    t--;

            }
        }
        printf("%d\n",t);
    }
    return 0;
}
