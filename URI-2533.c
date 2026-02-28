#include<stdio.h>
int main()
{
    int n,a[100],b[100],i;
    double r,x,y;
    while(scanf("%d",&n)!=EOF)
    {
        x=0;
        y=0;
        for(i=0; i<n; i++)
            scanf("%d %d",&a[i],&b[i]);
        for(i=0; i<n; i++)
        {
            x =x+ a[i]*b[i];
            y=y+b[i];
        }
        r = x/(y*100);
        printf("%.4lf\n",r);
    }
    return 0;
}
