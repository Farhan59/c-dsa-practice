#include<stdio.h>
int main()
{
    float d,s;
    printf("Enter sales in dollars (-1 to end):");
    scanf("%f",&d);
    s=(d*.09)+200;
    if(d!=-1)
    {
        printf("Salary is:%.2f",s);
    }
}
