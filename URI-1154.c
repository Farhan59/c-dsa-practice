#include<stdio.h>
int main()
{
    int n,i;
    double a,sum=0,x=0;
    for(i=1; i<10000; i++)
    {
        scanf("%d",&n);
        if(n<0)
        {
            break;
        }
        else
        {
            sum+=n;
            x++;
        }
    }
    a=sum/x;
    printf("%.2lf\n",a);
    return 0;
}
