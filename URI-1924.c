#include <stdio.h>
#include <string.h>
int main()
{
    int b;
    char ara[100];
    scanf("%d", &b);
    while(b>0)
    {
        gets(ara);
        getchar();
        b--;
    }
    printf("Ciencia da Computacao\n");
    return 0;
}

