#include<stdio.h>
int main()
{
    float A,B,C,a,p;
    scanf("%f",&A);
    scanf("%f",&B);
    scanf("%f",&C);
    a=0.5*C*(A+B);
    p=A+B+C;
    if((A+B)>C&&(A+C)>B&&(B+C)>A)
    {
        printf("Perimetro = %.1f\n",p);
    }
    else
    {
        printf("Area = %.1f\n",a);
    }
    return 0;
}
