#include<stdio.h>
int main()
{
    int N,i,j;
    double sum,avg,a,b,c;
    scanf("%d",&N);
    for(i=0; i<N; i++)
    {
        scanf("%lf", &a);
        scanf("%lf", &b);
        scanf("%lf", &c);
        sum=(a*2+b*3+c*5);
        avg=sum/10;
        printf("%.1lf\n",avg);
    }
    return 0;
}
