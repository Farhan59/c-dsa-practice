#include<stdio.h>
int main()
{
    int number, i, data, found=0, array[1000];

    //array size
    printf("How many elements want to entry : ");
    scanf("%d",&number);
    //array assign
    printf("Enter %d array elements :\n",number);
    for(i=0; i<number; i++)
        scanf("%d",&array[i]);
    //show your array elements
    printf("Your array elements are : ");
    for(i=0; i<number; i++)
        printf(" %d ",array[i]);
    //search element
    printf("\n\nEnter any integer that you want to find location : ");
    scanf("%d",&data);
    //linear search for element
    for(i=0; i<number; i++)
    {
        if(array[i]==data)
        {
            printf("\nElement found at index : %d ",i+1);
            found++;
            break;
        }
    }
    //if search element not found in array
    if(found<=0)
        printf("\nElement not found in array!\n");
    getch();
    return 0;
}
