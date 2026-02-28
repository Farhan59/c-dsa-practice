#include <stdio.h>
int main()
{
    int x[100], n, i, d, swap;

    printf("How many data do you want to input: ");
    scanf("%d",&n);

    printf("Input the data: ");

    for (i=0; i<n; i++)
    {
        scanf("%d",&x[i]);
    }

    for (i=0; i<n-1; i++)
    {
        d =0;
        while (d<n-i-1)
        {
            if (x[d]>x[d+1])
            {
                swap = x[d];
                x[d] = x[d+1];
                x[d+1] = swap;
            }
            d++;
        }
    }

    printf("Sorted List:\n");

    for (i = 0; i< n; i++)
    {
        printf("%d\n", x[i]);
    }

    return 0;
}

