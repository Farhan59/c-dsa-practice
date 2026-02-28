#include<stdio.h>
int main()
{
    int a,a1,b,b1;
    float A,B;
    double vp;
    scanf("%d %d %f",&a,&a1,&A);
    scanf("%d %d %f",&b,&b1,&B);
    vp=(a1*A)+(b1*B);
    printf("VALOR A PAGAR: R$ %.2f\n",vp);
    return 0;
}
