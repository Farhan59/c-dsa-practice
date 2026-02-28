#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    double r1,r2,s;
    scanf("%d",&n);
    r1 = pow(((1+sqrt(5))/2),n);
    r2 =   pow(((1-sqrt(5))/2),n);
    s=(r1-r2)/sqrt(5);
    printf("%.1lf\n",s);
    return 0;
}
