#include <stdio.h>
int main()
{
    int array[100], n, i, d, position, t;
    printf("\n\nHow many data do you want to input: ");
    scanf("%d", &n);
    printf("Input the data: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    for (i = 0; i < (n - 1); i++)
    {
        position = i;
        d = i + 1;
        while ( d < n)
        {
            if (array[position] > array[d])
                position = d;
            d++;
        }
        if (position != i)
        {
            t = array[i];
            array[i] = array[position];
            array[position] = t;
        }
    }
    printf("Sorted List:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", array[i]);
    }
    getch();
    return 0;
}

