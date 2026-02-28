#include<stdio.h>
int swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=*a;
}
int main()
{
    int n1,n2,d;
    printf("Enter a number:");
    scanf("%d",&n1);
    printf("\nEnter a number:");
    scanf("%d",&n2);
    printf("\n\n");
    printf("Before swapping n1=%d & n2=%d\n\n",n1,n2);
    d=swap(&n1,&n2);
    printf("After swapping n1=%d & n2=%d\n",n1,n2);
}
