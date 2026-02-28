#include <stdio.h>
int main()
{
    int array[100], search, i, n;
    printf("\n\t\tHow many data do you want to input:  ");
    scanf("%d", &n);
    printf("\n\tInput the data: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("\n\tWhat element do you want to search : ");
    scanf("%d", &search);
    i=0;
    while (i < n)
    {
        if (array[i] == search)
        {
            printf("\n\tYour element is found in position %d",i+1);
            break;
        }
        i++;
    }
    if (i == n)
    {
        printf("\n\t%d isn't present in the array.\n", search);
    }
    getch();
    return 0;
}
