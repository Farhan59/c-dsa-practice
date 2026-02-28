#include<stdio.h>
int main()
{
    int a[100],i,k,n;
    printf("Number of element in array :");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("Input the data:");
        scanf("%d",&a[i]);
    }
    printf("Element want to search :");
    scanf("%d",&k);
    for(i=0; i<n; i++)
    {
        if(a[i]==k)
        {
            printf("%d is found in position :%d",k,i+1);
            break;
        }
        if(i==n)
        {
            printf("Element not found");
        }
    }
}
