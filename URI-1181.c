#include<stdio.h>
int main()
{
    int L,i,j,sum=0;
    float a[12][12],avg;
    char T;
    scanf("%d",&L);
    scanf("%c",&T);
    for(i=0; i<12; i++)
    {
        for(j=0; j<12; j++)
        {
            scanf("%f",&a[i][j]);
        }
        if(i==L)
        {
            sum+=a[i][j];
        }
    }
    if('M')
    {
        avg=(float)sum/12.00;
        printf("%f\n",avg);
    }
    else if('S')
    {
        printf("%d\n",sum);
    }
}
