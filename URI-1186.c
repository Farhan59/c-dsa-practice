#include<stdio.h>
int main()
{
    int i,j,z;
    double sum=0.0,M[12][12],avg;
    char O[2];
    scanf("%s",&O);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf",&M[i][j]);
        }
    }
    for(i=1; i<12; i++)
    {
        for(j=11; j>=11-(i-1); j--)
        {
            sum+=M[i][j];
        }
    }
    if(O[0]=='M')
    {
        avg=sum/66.0;
        printf("%.1lf\n",avg);
    }
    else if(O[0]=='S')
    {
        printf("%.1lf\n",sum);
    }

}
