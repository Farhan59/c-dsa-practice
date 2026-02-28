#include <stdio.h>
int main()
{
    int n, c, k;
    printf("Enter an integer in decimal number system: ");
    scanf("%d", &n);
    printf("%d in binary number system is: ", n);
    for (c=6; c >= 0; c--)
    {
        k = n >> c;
        if (k & 1)
            printf("1");
        else
            printf("0");
    }
}
