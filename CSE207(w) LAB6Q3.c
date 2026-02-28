#include <stdio.h>
int power(int n1, int n2);
int main()
{
    int base, a, result;
    printf("Input any number: ");
    scanf("%d", &base);
    printf("Input power : ");
    scanf("%d", &a);
    result = power(base, a);
    printf("Output = %d",  result);
    getch();
    return 0;
}

int power(int base, int a)
{
    if (a != 0)
        return (base * power(base, a - 1));
    else
        return 1;
}

