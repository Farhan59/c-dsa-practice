#include <stdio.h>
int main()
{
    int n,i,j,k;
    printf("Enter a number :");
    scanf("%d",&n);
    for(i=5; i>=n; i--)
    {
        for(j=5;j>=i;j--)
        {
        printf("%d",i);
        }
        printf("\n");
    }
}
