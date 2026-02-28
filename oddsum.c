#include <stdio.h>
int main()
{
    int n=1,i;
    printf("Enter i:");
    scanf("%d",&i);
    while(n<=i)
    {
        printf("%d\n",n);
       n+=2;
    }
    n++;

}
