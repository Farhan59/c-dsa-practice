#include <stdio.h>
int main()
{
    float x, a, n1, n2, n3;
    scanf("%f", &x);
    if(x <= 2000)
    {
        printf("Isento\n");
    }
    else
    {
        if(x > 2000 && x <= 3000)
        {
            n1 = x - 2000;
            n1 = ((n1 * 8) / 100);
            a = n1;
        }
        else if(x > 3000 && x <= 4500)
        {
            n1 = x - 2000;
            n2 = n1 - 1000;
            n1 -= n2;
            n1 = ((n1 * 8) / 100);
            n2 = ((n2 * 18) / 100);
            a = n2 + n1;
        }
        else
        {
            n1 = x - 2000;
            n2 = n1 - 1000;
            n3 = n2 - 1500;
            n1 -= n2;
            n2 -= n3;
            n1 = ((n1 * 8) / 100);
            n2 = ((n2 * 18) / 100);
            n3 = ((n3 * 28) / 100);
            a = n3 + n2 + n1;
        }

        printf("R$ %.2f\n", a);
    }

    return 0;
}
