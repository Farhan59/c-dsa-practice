#include<stdio.h>
int main()
{
    int a;
    float A;
    double X,R;
    scanf("%f",&A);
    if(A>=0 && A<=400)
    {
        R=A*0.15;
        X=A+R;
        a=15;
    }
    else if(A>400 && A<=800)
    {
        R=A*0.12;
        X=A+R;
        a=12;
    }
    else if(A>800 && A<=1200)
    {
        R=A*0.1;
        X=A+R;
        a=10;
    }
    else if(A>1200 && A<=2000)
    {
        R=A*0.07;
        X=A+R;
        a=7;
    }
    else if(A>2000)
    {
        R=A*0.04;
        X=A+R;
        a=4;
    }
    printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: %d %%\n",X,R,a);
    return 0;
}
