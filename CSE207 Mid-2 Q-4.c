#include <stdio.h>

int main()
{
    int A[1000],i,n ;
    printf("\n\tEnter Total input : ");
    scanf("%d",&n);
    printf("\n\tEnter the numbers : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&A[i]);
    }
    in_sort(A, n);
    printf("\n\tDescending order are :  ");
    print(A, n);
    getch();
    return 0;
}

int print(int A[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if(i==n-1)
        {
            printf("%d.",A[i]);
        }
        else
            printf("%d, ", A[i]);
    }
    printf("\n");
}

int in_sort(int A[], int n)
{
    int i=1;
    while (i < n)
    {
        int k = A[i], j = i - 1;
        while (k > A[j] && j >= 0)
        {
            A[j + 1] = A[j];
            --j;
        }
        A[j + 1] = k;
        i++;
    }
}
