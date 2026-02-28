#include<stdio.h>
int main()
{
    int a,b,*p,*q;
    printf("Enter two integers:");
    scanf("%d %d", &a,&b);
    p=&a;
    q=&b;
    printf("\nSum= %d\n",(*p+*q));
}
