#include<stdio.h>
int main()
{
    int n,i,j, a[100][100];
    printf("Enter size : ");
    scanf("%d",&n);
    printf("\nYour array elements are : \n");
    for(i=0; i<n; i++)
    {
        for(j=i*n; j<((i+1)*n+2); j+=2)
        {
            printf(" %d ",j);
        }printf("\n");
    }
    return 0;
}
