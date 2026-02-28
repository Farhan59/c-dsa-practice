#include<stdio.h>
int main()
{
    int b,c,d;
    char a;
    printf("Input the Employees ID(Max. 10 chars): ");
    scanf("%c",&a);
    printf("\nInput the working hrs: ");
    scanf("%d",&b);
    printf("\nSalary amount/hr: ");
    scanf("%d",&c);
    d=b*c;
    printf("\n\nEmployees ID = %c",a);
    printf("\nSalary = U$ %d\n\n",d);
    return 0;
}
