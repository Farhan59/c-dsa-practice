#include <stdio.h>
int main()
{
    int array[1000], s, a, n;
    printf("How many data do you want to input: ");
    scanf("%d", &n);
    printf("Input the data: ");
    a = 0;
    while( a < n)
    {
        scanf("%d", &array[a]);
        a++;
    }
    printf("Enter a number to search\n");
    scanf("%d", &s);
    a = 0;
    while ( a < n)
    {
        if (array[a] == s)
        {
            printf("Your element is found in %d\n\n",a+1);
            break;
        }
        a++;
    }
    if (a == n)
        printf("%d isn't present in the array.\n", s);
    return 0;
}

