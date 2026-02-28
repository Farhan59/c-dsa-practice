#include <stdio.h>
int main()
{
    double a=0.0, M[12][12];
    char T[2];
    int i,j,sum=0;
    scanf("%s", &T);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%lf", &M[i][j]);
            if(i>j)
            {
                sum+=M[i][j];
            }
        }
    }
    if(T[0]=='S')
    {
        printf("%.1lf\n",sum);
    }
    else if(T[0]=='M')
    {
        a=(float)sum/66.0;
        printf("%.1lf\n",a);
    }
    return 0;
}
