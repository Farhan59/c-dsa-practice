#include<stdio.h>
int main()
{
    double X,a;
    int i;
    scanf("%lf",&X);
    for(i=0; i<100; i++)
    {
        a=X/(pow(2,i));
        printf("N[%d] = %.4lf\n",i,a);
    }
    return 0;
}
