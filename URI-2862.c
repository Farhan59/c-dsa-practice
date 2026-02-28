#include<stdio.h>
int main()
{
    int n,a;
    scanf("%d",&n);
    while(n--)
    {
        scanf("%d",&a);
        if(a>8000)
            printf("Mais de 8000!\n");
        else
            printf("Inseto!\n");
    }
    return 0;
}
