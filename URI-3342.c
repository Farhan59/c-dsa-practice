#include<stdio.h>
int main()
{
    int n,k;
    scanf("%d",&n);
    k = n*n;
    if(n%2==0)
    {
        printf("%d casas brancas e %d casas pretas\n",k/2,k/2);
    }
    else
        printf("%d casas brancas e %d casas pretas\n",k/2+1,k/2);
    return 0;
}
