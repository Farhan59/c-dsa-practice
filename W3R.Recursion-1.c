#include<stdio.h>
int  numPrint(int,int);
int main()
{
    int n = 1,a;
    printf("scanf("%d",&a);
    printf(" The natural numbers are :");

    numPrint(n,a);
    printf("\n\n");
    return 0;
}
int numPrint(int n,int a)
{
    if(n<=a)
    {
        printf(" %d ",n);
        numPrint(n+1,a);
    }
}
