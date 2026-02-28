#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n>0)
        printf("The absolute value of the number:%d",n);
    else
        printf("The absolute value of the number:%d",-n);

}
