#include<stdio.h>
int main()
{
    int a[100];
    int n,i,pos=-1,item;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter your data :");
    for(i=0; i<n; i++)
        scanf("%d",&a[i]);
    printf("\nYour array : \t");
    for(i=0; i<n; i++)
        printf("%d\t",a[i]);
    int temp,j,c=0;
    for(i=0; i<n-1; i++)
        for(j=0; j<n-1-i; j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
                c++;   // count swap
            }
        }
    printf("\n\nsorted array : \t");
    for(i=0; i<n; i++)
        printf("%d\t",a[i]);
    printf("\n\nNumber of swap %d",c);
    getch();
    return 0;
}

