#include<stdio.h>
int main()
{
    int i;
    double s=0;
    for(i=1; i<=37; i++)
    {
        s+=(float)(i+i+1)/pow(2,i);
    }
    printf("%.2lf\n",s+1);
    return 0;
}

