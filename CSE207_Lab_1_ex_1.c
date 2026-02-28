#include<stdio.h>

int main() {
    int a[100];
    int n, i, pos = -1, item;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter your data: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Your array: ");
    for (i = 0; i < n; i++)
        printf("%d\t", a[i]);

    int temp, j;
    int pass_count = 0;
    int swap_count = 0;

    for (i = 0; i < n - 1; i++) {
        pass_count++;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swap_count++;
            }
        }
    }

    printf("\nYour sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\nNumber of passes: %d\n", pass_count);
    printf("Number of swap operations: %d\n", swap_count);

    return 0;
}

