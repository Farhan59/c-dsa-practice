#include<stdio.h>
int main()
{
    double A,B,d,e;
    scanf("%lf %lf",&A,&B);
    d = B-A;
    e = (d/A)*100;
    printf("%.2lf%%\n",e);
    return 0;
}
