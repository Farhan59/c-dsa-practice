#include<stdio.h>
int main()
{
    float a,p,r,pi;
    pi=3.1415;
    r=6;
    a=pi*r*r;
    p=2*pi*r;
    printf("Perimeter of the Circle = %.4f inches\n\n",p);
    printf("Area of the Circle = %.4f square inches\n",a);
}
