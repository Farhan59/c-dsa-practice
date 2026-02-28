#include<stdio.h>
int main()
{
    int a[100], n, i,item,pos=0;
    printf("Enter the number of element : ");
    scanf("%d",&n);
    printf("Enter Data : ");
    for(i=0; i<n ; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Array elements are :");
    for(i=0; i<n ; i++)
    {
        printf("%d\n",a[i]);
    }
    printf("Enter search element : ");
    scanf("%d",&item);
    for(i=0; i<n ; i++)
    {
        if(a[i]==item)
            pos = i;
    }
    if(pos == - 1)
        printf("Item not found");
    else
        printf("%d found at position %d",item,pos);
    int max, min;
    max=a[0];
    min = a[0];
    pos = 0;
    for(i=0; i<n; i++)
    {
        if(a[i]>max)
        {
            max = a[i];
            pos = i;
        }
    }
    printf("\nMax is : %d and position : %d", max, pos);
    pos = 0;
    for(i=0; i<n; i++)
    {
        if(a[i]<min)
        {
            min = a[i];
            pos =i ;
        }
    }
    printf("\nMax is : %d and position is %d ", min, pos);
    getch();
}
