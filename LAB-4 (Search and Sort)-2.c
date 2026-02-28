#include <stdio.h>
int main()
{
    int i, first, last, middle, n, search, array[100];
    printf("\n\t\tHow many data do you want to input: ");
    scanf("%d", &n);
    printf("\n\tInput the data: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("What element do you want to search: ");
    scanf("%d", &search);
    first = 0;
    last = n - 1;
    middle = (first+last)/2;
    while (first <= last)
    {
        if (array[middle] < search)
            first = middle + 1;
        else if (array[middle] == search)
        {
            printf("Your element is found in position %d",middle+1);
            break;
        }
        else
            last = middle - 1;
        middle = (first + last)/2;
    }
    if (first > last)
    {
        printf("%d isn't present in the list", search);
    }
    getch();
    return 0;
}

