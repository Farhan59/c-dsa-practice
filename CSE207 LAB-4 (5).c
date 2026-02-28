#include<stdio.h>

int insertion_sort(int n, int *x);

int main()
{

    int n,i, *x;
    printf("How many data do you want to input: ");
    scanf("%d", &n);

    printf("Input the data: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", (x+i));
    }

    insertion_sort(n, x);

    printf("Sorted list in reverse order:\n");
    for (i = n-1; i >= 0; i--)
    {
        printf("%d\n", x[i]);
    }
    printf("\n");
    return 0;

}

int insertion_sort(int n, int *x)
{
    int key,i, j;
    i = 1;
    while ( i < n)
    {
        key = *(x+i);
        j = i - 1;

        while (j >= 0 && *(x+j) > key)
        {
            *(x+j+1) = *(x+j);
            j = j - 1;
        }
        *(x+j+1) = key;
        i++;
    }
}




