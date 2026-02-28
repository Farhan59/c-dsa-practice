#include <stdio.h>
#include <math.h>
int numD(long long number)
{
    int digits = 0;

    while (number)
    {
        number /= 10;
        digits++;
    }
    return digits;
}
int main()
{
    int i,n;
    long long x, y, valor, z;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%lld %lld", &x, &y);
        z = numD(y);
        z = ceil(pow(10,z));
        valor = x%z;
        printf("%s\n", (valor == y) ? "encaixa" : "nao encaixa");
    }
    return 0;
}
