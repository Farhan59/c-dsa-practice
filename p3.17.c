#include<stdio.h>
int main()
{
    float g,m,d;
    printf("Enter the gallons used (-1 to end):");
    scanf("%f",&g);
    if(g!=-1)
    {
        printf("Enter the miles driven:");
        scanf("%f",&m);
        d=m/g;
        printf("The miles / gallon for this tank was %.3f",d);
    }
    else
    {
        printf("The overall average miles/gallon was:");
    }
}

