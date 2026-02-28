#include <stdio.h>
int main()
{
    int product=1, n;
    for (n=1; n<= 15; n++)
    {
        if(n%2!=0)
        {
            product=product*n;
        }
    }
    printf("product of the odd integers from 1 to 15= %d\n",product);
    return 0;
}
