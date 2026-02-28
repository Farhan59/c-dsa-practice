#include<stdio.h>
int main()
{
    int a[100], n, i, data, temp=0;
    printf("Enter array size : ");
    scanf("%d",&n);
    printf("Enter %d array elements :",n);
    for(i=0; i<n; i++)
        scanf("%d",&a[i]);
    printf("\nYour array list elements are : ");
    for(i=0; i<n; i++)
        printf(" %d ",a[i]);
    for(int j=0; j<n; j++)
    {
        for(i=j+1; i<n; i++)
        {
            if(a[i]<a[j])
            {
                temp = a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("\nSorted array list are : ");
    for(i=0; i<n; i++)
        printf(" %d ",a[i]);
    printf("\nEnter search elements : ");
    scanf("%d",&data);
    binary_search(a,n,data);
    // printf("data location = %d ",b);


}
int binary_search(int e[],int n, int data)
{
    int l=0, r=n-1, mid;
    while(l>r)
    {
        mid =(l+r)/2;
        if(data == e[mid])
        {
            printf("\nSearch Element  : %d  : Found :  Position : %d.\n", data, mid+1);
            break;
        }
        else if(data < e[mid])
            r = mid-1;
        else
            l = mid+1;
    }
    if (l > r)
        printf("\nSearch Element : %d  : Not Found \n", data);
}
