#include<stdio.h>
int main()
{
    char n;
    double t,s,p;
    scanf("%s",&n);
    scanf("%lf",&s);
    scanf("%lf",&p);
    t=s+p*.15;
    printf("TOTAL = R$ %.2lf\n",t);
    return 0;
}
