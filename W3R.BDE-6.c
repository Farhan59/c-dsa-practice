#include<stdio.h>
int main()
{
    float r,a,p,pie=3.1415926;
    scanf("%f",&r);
    a=pie*r*r;
    p=2*pie*r;
    printf("Perimeter of the Circle = %.3f inches\nArea of the Circle = %.3f square inches", p,a);
}
