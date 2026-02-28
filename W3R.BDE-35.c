#include<stdio.h>
int main()
{
    int a,b;
    printf(" Input a pair of numbers (for example 10,2 : 2,10):");
    printf("\n Input first number of the pair: ");
    scanf("%d",&a);
    printf("\n Input second number of the pair: ");
    scanf("%d",&b);
    if(a<b)
    {
        printf(" The pair is in ascending order! \n");
    }
    else
    {
        printf(" The pair is in descending order!\n ");
    }
}
