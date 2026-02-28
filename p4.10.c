#include <stdio.h>
int main()
{
    int n,c,value;
    float avg=0,sum=0;
    printf("How many numbers you want to add?\n");
    scanf("%d",&n);
    printf("Enter %d integers\n",n);
    for (c=1; c<= n; c++)
    {
        scanf("%d",&value);
        sum=sum+value;
        avg=sum/value;
    }
    printf("Avg of the integers = %f\n", avg);
    return 0;
}

