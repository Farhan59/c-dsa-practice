#include <stdio.h>
int main()
{
    float p,r,d,i;
    printf("Enter loan principal (-1 to end):");
    scanf("%f",&p);
    printf("Enter interest rate:");
    scanf("%f",&r);
    printf("Enter term of the loan in days:");
    scanf("%f",&d);
    i=p*r*d/365;
    if(p!=-1)
    {
        printf("The interest charge is:$%.2f",i);
    }
}
