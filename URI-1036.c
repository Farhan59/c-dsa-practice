#include<stdio.h>
int main()
{
    double A,B,C,d;
    double r1,r2;
    scanf("%lf %lf %lf",&A,&B,&C);
    d=(B*B)-(4*A*C);
    if(d>0&& A!=0)
    {
        r1=(-B+sqrt(d))/(2*A);
        r2=(-B-sqrt(d))/(2*A);
        printf("R1 = %.5lf\nR2 = %.5lf\n",r1,r2);
    }
    else
    {
        printf("Impossivel calcular\n");
    }
    return 0;
}
