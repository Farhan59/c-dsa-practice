#include<stdio.h>
int add(int a, int b)
{
    int sum=a+b;
    return sum;
}
int main()
{
    int n1,n2,s;
    printf("Enter first integer: ");
    scanf("%d",&n1);
    printf("\nEnter second integer:");
    scanf("%d",&n2);
    s=add(n1,n2);
    printf("\nSum=%d",s);
    return 0;
}
