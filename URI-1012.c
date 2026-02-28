#include<stdio.h>
int main()
{
    /*float A,B,C;
    double a,g,d,s,r;
    double pi=3.14159;
    scanf("%f",&A);
    scanf("%f",&B);
    scanf("%f",&C);
    d=0.5*A*C;
    a=C*C*pi;
    g=C*((A+B)/2.0);
    s=B*B;
    r=A*B;
    printf("TRIANGULO: %.3f\n",d);
    printf("CIRCULO: %.3f\n",a);
    printf("TRAPEZIO: %.3f\n",g);
    printf("QUADRADO: %.3f\n",s);
    printf("RETANGULO: %.3f\n",r);
    return 0;*/



    float A,B,C;
    double r,tr,c,t,s;
    double pi = 3.14159;
    scanf("%f",&A);
    scanf("%f",&B);
    scanf("%f",&C);
    tr = 0.5*A*C;
    c = C*C*pi;
    t = C*((A+B)/2.0);
    s = B*B;
    r = A*B;
    printf("TRIANGULO: %.3f\n",tr);
    printf("CIRCULO: %.3f\n",c);
    printf("TRAPEZIO: %.3f\n",t);
    printf("QUADRADO: %.3f\n",s);
    printf("RETANGULO: %.3f\n",r);
}
