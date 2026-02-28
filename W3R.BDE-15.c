#include<stdio.h>
int main()
{
    float a,b,c,d,e;
    printf("Input x1: ");
    scanf("%f",&a);
    printf("Input y1: ");
    scanf("%f",&b);
    printf("Input x2: ");
    scanf("%f",&c);
    printf("Input y2: ");
    scanf("%f",&d);
    e=sqrt(pow((a-c),2)+pow((b-d),2));
    printf(" Distance between the said points: %.4f\n\n", e);
}
