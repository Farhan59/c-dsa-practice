#include<stdio.h>
int main()
{
    int a[1000], i,b,item,f=0;
    printf("Enter array size :\n");
    scanf("%d",&b);
    printf("Enter %d array elements : \n",b);
    for(i=0; i<b; i++)
        scanf("%d",&a[i]);
    printf("Enter search item : ");
    scanf("%d",&item);
    for(i=0; i<b; i++)
    {
        if(a[i]==item)
        {
            printf("Item found at position %d in the array list. \n",i+1);
            f++;
            break;
        }
    }
    if(f==0)
        printf("Item not found in array list! \n");
    getch();
    return 0;
}
