#include<stdio.h>
int main()
{
    int N,i;
    scanf("%d",&N);
    double  x[N],y[N];
    for(i=0;i<N;i++)
    {
        scanf("%lf %lf",&x[i],&y[i]);
    }
    for(i=0;i<N;i++)
    {
        if(y[i]==0)
        {
            printf("divisao impossivel\n");
        }
        else
        {
            double d=x[i]/y[i];
            printf("%.1lf\n",d);
        }
    }
}
