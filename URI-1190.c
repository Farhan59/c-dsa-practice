#include<stdio.h>
int main()
{
    int i,j,x,y,a=11,b=7;
    double M[12][12],sum1=0.0,sum2=0.0,sum=0.0,avg;
    char O[2];
    scanf("%s",&O);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf",&M[i][j]);
        }
    }
    for(i=1; i<=5; i++)
    {
        for(j=11; j>=a; j--)
        {
            sum1+=M[i][j];
        }
        a--;
    }
    for(i=6; i<11; i++)
    {
        for(j=b; j<=11; j++)
        {
            sum2+=M[i][j];
        }
        b++;
    }
    sum=sum1+sum2;
    if(O[0]=='M')
    {
        avg=sum/30.0;
        printf("%.1lf\n",avg);
    }
    else if(O[0]=='S')
    {
        printf("%.1lf\n",sum);
    }
    return 0;
}


