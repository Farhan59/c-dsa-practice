#include<stdio.h>
int main()
{
    int i,j,x,y,a=1,b=10;
    double M[12][12],sum=0.0,avg;
    char O[2];
    scanf("%s",&O);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf",&M[i][j]);
        }
    }
    for(x=11; x>0; x--)
    {
        for(y=a; y<=b; y++)
        {
            sum+=M[x][y];
        }
        a++;
        b--;
    }
    if(O[0]=='M')
    {
        avg=sum/28.0;
        printf("%.1lf\n",avg);
    }
    else if(O[0]=='S')
    {
        printf("%.1lf\n",sum);
    }
    return 0;
}
