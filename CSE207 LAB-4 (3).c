#include <stdio.h>
int main()
{
    int x[100], n, i, d, position, t;

    printf("How many data do you want to input: ");
    scanf("%d", &n);

    printf("Input the data: ");

    for (i= 0; i < n; i++)
    {
        scanf("%d", &x[i]);
    }
    i= 0;
    while ( i < (n - 1))
    {
        position = i;
        d = i + 1;
        while (d < n)
        {
            if (x[position] > x[d])
                position = d;
            d++;
        }
        if (position != i)
        {
            t = x[i];
            x[i] = x[position];
            x[position] = t;
        }
        i++;
    }

    printf("Sorted List:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\n", x[i]);
    }

    return 0;
}

