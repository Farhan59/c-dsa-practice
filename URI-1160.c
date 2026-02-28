#include <stdio.h>
int main()
{
    int T, c, m,a,b;
    double PA, PB;
    scanf("%d", &T);
    for(m=1; m<=T; m++)
    {
        c = 0;
        scanf("%d %d %lf %lf", &a, &b, &PA, &PB);
        while(a <= b)
        {
            a *= (PA / 100.0) + 1.0;
            b *= (PB / 100.0) + 1.0;
            c++;
            if (c > 100)
            {
                printf("Mais de 1 seculo.\n");
                break;
            }
        }
        if (c <= 100)
            printf("%d anos.\n", c);
    }
    return 0;
}
