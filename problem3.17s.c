#include<stdio.h>
int main()
{
    float g,m,f;
    printf("Enter the gallons used (-1 to end):");
    scanf("%f",&g);
    printf("Enter the miles driven:");
    scanf("%f",&m);
    f=m/g;

    if(g!=-1)
    {
        printf("The miles / gallon for this tank was %.9f",f);
    }
}

