#include<stdio.h>
int main()
{
    int N,X,Y,a;
    scanf("%d",&N);
    while(N)
    {
        scanf("%d %d",&X,&Y);
        a= X*Y*.5;
        printf("%d cm2\n",a);
        N--;
    }
    return 0;
}
