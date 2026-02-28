#include<stdio.h>
int main()
{
    float a,b,c,d;
    double e;
    printf(" \n\n\nWeight - Item 1: ");
    scanf("%f",&a);
    printf(" No. of item 1: ");
    scanf("%f",&b);
    printf(" Weight - Item 2: ");
    scanf("%f",&c);
    printf(" No. of item 2: ");
    scanf("%f",&d);
    e=(a*b+c*d)/(b+d);
    printf(" Average Value = %.3f\n\n\n",e);
}
