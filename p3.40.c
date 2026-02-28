#include <stdio.h>
int main()
{
    int row, b,num;
    printf("Enter a value:");
    scanf("%d",&num);
    for(row=1; row<=num; row++)
    {
        for(b=1; b<=num; b++)
        {
            if(row%2==0)
            {
                printf(" ");
                printf("*");
            }
            else
                printf("* ");
        }
        printf("\n");
    }
}
