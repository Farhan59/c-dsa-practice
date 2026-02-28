#include <stdio.h>
int main()
{
    int a, b, c, d, n, s, x[100];
    printf("How many data do you want to input: ");
    scanf("%d", &n);

    printf("Input the data: ");

    for (a = 0; a < n; a++)
    {
        scanf("%d", &x[a]);
    }

    printf("What element do you want to search: ");
    scanf("%d", &s);

    b = 0;
    c = n - 1;
    d = (b+c)/2;

    while (b <= c)
    {
        if (x[d] < s)
        {
            b = d + 1;
        }
        else if (x[d] == s)
        {
            printf("Your element is found in position %d",d+1);
            break;
        }
        else
        {
            c = d - 1;
        }

        d = (b + c)/2;
    }
    if (b > c)
        printf("%d isn't present in the list", s);

    return 0;
}

