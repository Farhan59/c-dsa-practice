#include<stdio.h>
int main()
{
    int i, j,n;
    printf("Enter a square value:");
    scanf("%d",&n);
    for(i = 1; i <n; i++)
    {
        for(j = 1; j < n;j++)
            if(i==0&&i==n&&j==0&&j==n)
            {
            printf("*");
            }
            else
            {
                printf(" ");
            }
        printf("\n");
    }
    return 0;
}

