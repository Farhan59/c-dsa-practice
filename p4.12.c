#include <stdio.h>
int main()
{
    int sum=0,n;
    for (n=1; n<= 30; n++)
    {
        if(n%2==0)
        {
            sum=sum+n;
        }
    }
    printf("sum of the even integers from 2 to 30= %d\n", sum);
}

