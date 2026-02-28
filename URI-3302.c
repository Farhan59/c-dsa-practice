#include<stdio.h>
int main()
{
    int N,i,c=1;
    scanf("%d",&N);
    while(N--)
    {
        scanf("%d",&i);
        printf("resposta %d: %d\n",c++,i);
    }
    return 0;
}
