#include <stdio.h>
int main()
{
    double M[12][12],sum=0.0;
    int i,j,x,y,z=1,b=11;
    char O[2];
    scanf("%s",&O);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf",&M[i][j]);
        }
    }
    for(i=0; i<=4; i++)
    {
        for(j=z; j<b; j++)
            sum+=M[i][j];
        z++;
        b--;
    }
    if(O[0]=='S')
    {
        printf("%.1lf\n",sum);
    }
    else if(O[0]=='M')
    {
        printf("%.1lf\n",sum/30.0);
    }
    return 0;
}
