#include<stdio.h>
int main()
{
    int a[5],i, c=0,d=0;
    printf(" Input the first number: ");
    scanf("%d",&a[0]);
    printf(" Input the second number: ");
    scanf("%d",&a[1]);
    printf(" Input the third number: ");
    scanf("%d",&a[2]);
    printf(" Input the forth number: ");
    scanf("%d",&a[3]);
    printf(" Input the fifth number: ");
    scanf("%d",&a[4]);
    for(i=0;i<5;i++)
    {
        if((a[i]%2)!=0)
        {
           c+=a[i];
        }
    }
    printf(" Sum of all odd values: %d ",c);
}
