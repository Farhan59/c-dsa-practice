#include<stdio.h>
int main()
{
    int n, a[1000], i, data_item;
    printf("\n\tSize of the array\t\t:\t");
    scanf("%d",&n);
    printf("\n\tInsert %d elements of array\t:\t",n);
    for(i=0; i<n; i++)
        scanf("%d",&a[i]);
    printf("\n\n\n\tYour array elements are :\n\n\tElements index\tElement position\tArray elements");
    for(i=0; i<n; i++)
        printf("\n\t%d\t\t%d\t\t\t%d",i,i+1,a[i]);

    while(1)
    {
        printf("\n\n\tEnter Search item : ");
        scanf("%d",&data_item);
        if(data_item==-1)
            break;
        for(i=0; i<n; i++)
        {
            if(a[i]==data_item)
            {
                printf("\n\n\tSearch item %d found in array list at position is %d\n",data_item, i+1);
                break;
            }
        }
        if(i==n)
            printf("\n\n\tSearch item not found in array list!\n");
    }
    getch();
    return 0;
}
