#include<stdio.h>
int main()
{
    int i,fact,sum=0;
    printf("Enter the values:");
    scanf("%d",&i);
    while(i!=-1)
    {
        fact=fact*i;
        sum=sum+fact;
        scanf("%d",&i);
    }
    printf("sum=%d",sum);
}
