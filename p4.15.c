#include<stdio.h>
int main()
{
    float p,r,t,ci;
    printf("Enter principle (amount)");
    scanf("%f",&p);
    printf("Enter time:");
    scanf("%f",&t);
    printf("Enter rate:");
    scanf("%f",&r);
    for(r=5;r<11;r++)
    {
        ci=p*(pow((1+r/100),t));

    } printf("Compound interest of %f is=%f",r,ci);
}
