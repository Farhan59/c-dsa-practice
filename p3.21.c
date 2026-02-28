#include<stdio.h>
int main()
{
    float h,r,d;
    printf("Enter # of hours worked (-1 to end):");
    scanf("%f",&h);
    if(h!=-1)
    {
        printf("Enter hourly rate of the worker ($00.00):");
        scanf("%f",&r);
        d=h*r;
        printf("Salary is $%.2f",d);
    }
}
