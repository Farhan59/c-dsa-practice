#include<stdio.h>
int ptr(int *p)
{
    *p=*p+1;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    ptr(&n);
    printf("\n%d increase its value by 1 is: %d\n",n);
}
