#include<stdio.h>
int main()
{
    int n,i,d,e;
    double s=0,sum =0;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {

        scanf("%d %d",&d,&e);
        if(d==1001)
            s= 1.5*e;
        else if(d==1002)
            s=2.5*e;
        else if(d==1003)
            s=3.5*e;
        else if(d==1004)
            s=4.5*e;
        else if(d==1005)
            s=5.5*e;
        sum +=s;

    }
    printf("%.2lf\n",sum);
    return 0;
}
