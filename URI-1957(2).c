#include<stdio.h>
int main()
{
    int V,b;
    int i, j = 0;
    char hexa[100];
    scanf("%d", &V);
    while (V!= 0)
    {
        b = V%16;
        if (b < 10)
            hexa[j++] = 48 + b;
        else
            hexa[j++] = 55 + b;
        V/=16;
    }
    for (i = j-1; i >= 0; i--)
        printf("%c", hexa[i]);
    printf("\n");
    return 0;
}

