#include <stdio.h>
int main()
{
    int sum=0,c;
    for (c=1; c<= 30; c++)
    {
        if(c%2==0)
        {
            sum=sum+c;
        }
    }
    printf("Sum of the integers = %d\n", sum);
    return 0;
}

