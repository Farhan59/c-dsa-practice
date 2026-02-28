#include <stdio.h>
int main()
{
    double a=0.0,sum=0.0, M[12][12];
    char T[2];
    int i,j,z=11;
    scanf("%s", &T);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf", &M[i][j]);
        }
    }
    for(i=0; i<12; i++)
    {
        for(j=0; j<z; j++)
        {
            sum+=M[i][j];
        }
        z--;
    }
    if(T[0]=='S')
    {
        printf("%.1lf\n",sum);
    }
    else if(T[0]=='M')
    {
        a=sum/66.0;
        printf("%.1lf\n",a);
    }
    return 0;
}
