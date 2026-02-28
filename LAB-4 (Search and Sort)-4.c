#include <stdio.h>
int main()
{
    int array[100], n, i, d, swap;
    printf("How many data do you want to input: ");
    scanf("%d",&n);
    printf("Input the data: ");
    for (i=0; i<n; i++)
    {
        scanf("%d",&array[i]);
    }
    i=0;
    while ( i<n-1)
    {
        for (d =0; d<n-i-1; d++)
        {
            if (array[d]>array[d+1])
            {
                swap = array[d];
                array[d] = array[d+1];
                array[d+1] = swap;
            }
        }
        i++;
    }
    printf("Sorted List:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", array[i]);
    }
    getch();
    return 0;
}

