#include<stdio.h>
int main()
{
    int n,i, *d;
    printf("How many data do you want to input: ");
    scanf("%d", &n);
    printf("Input the data: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (d+i));
    }
    insertion_sort(n, d);
    printf("Sorted list in reverse order:\n");
    for (int i = n-1; i >= 0; i--)
    {
        printf("%d\n", d[i]);
    }
    printf("\n");
    getch();
    return 0;
}
int insertion_sort(int n, int *d)
{
    int k, j;
    for (int i = 1; i < n; i++)
    {
        k = *(d+i);
        j = i - 1;

        while (j >= 0 && *(d+j) > k)
        {
            *(d+j+1) = *(d+j);
            j = j - 1;
        }
        *(d+j+1) = k;
    }
}
