#include<stdio.h>
int main()
{
    int a=6;
    int *p;
    p=&a;
    printf("Value of a = %d",a);
    printf("\nAddress of a = %d",&a);
    printf("\nAddress of p = %d",p);
    printf("\nContent of p = %d", *p);
    printf("\nAddress of P variable = %d",&p);
    getch();
}
