#include<stdio.h>
int main()
{
    int c,n,a[1000],i;
    scanf("%d",&c);
    while(c)
    {
        scanf("%d",&n);
        double avg =0,sum=0;
        for(i=0; i<n; i++)
        {
            scanf("%d",&a[i]);
            sum+=a[i];
        }
        avg=sum/(double)n;
        int x =0;
        for(i=0; i<n; i++)
        {
            if(a[i]>avg)
            {
                x++;
            }
        }
        double e = ((double)x/(double)n)*100;
        printf("%.3lf%%\n",e);
        c--;
    }
    return 0;
}
