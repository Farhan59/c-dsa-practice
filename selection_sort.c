#include<stdio.h>
int main()
{
    int i,j,n,a[1000];
    printf("Enter number of array size : ");
    scanf("%d",&n);
    printf("\nEnter %d array elements : ",n);
    for(i=0; i<n; i++)
        scanf("%d",&a[i]);
    printf("\nYour %d array elements are : ",n);
    for(i=0; i<n; i++)
        printf(" %d ",a[i]);
    printf("\n");
    for(i=0; i<n-1; i++)
    {
        int min =i;
        for(j=i+1; j<n; j++)
        {
            if(a[j]<a[min])
                min = j;
        }
        if(min!= i)
        {
            swap(&a[i], &a[min]);
        }
    }
    printf("\nAfter sorting : ");
    for(i=0; i<n; i++)
        printf(" %d ",a[i]);
    getch();
    return 0;
}
int swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
