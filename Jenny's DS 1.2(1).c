#include<stdio.h>
#include<limits.h>
int main()
{
    int size, array[50],i,number, position, press, del,a,b,c;
    printf("Enter size of the array (within 50) : ");
    scanf("%d",&size);
    if(size>50)
        printf("Array Overflow!!\n");
    else
    {
        printf("Enter array values :\n");
        for(i=0; i<size; i++)
        {
            scanf("%d",&array[i]);
        }
        printf("\n\nYour array[%d] elements are : \n",size);
        for(i=0; i<size; i++)
        {
            printf(" %d ",array[i]);
        }
        printf("\n\nSorted array[%d] in ascending order : ",size);
        a = 0;
        int siz = size,temp=0;
        while(siz>0)
        {
            int min = 99999;
            for(i=0; i<size; i++)
            {
                if(array[i]>array[i+1])
                {
                    temp = array[i];
                    array[i] = array[i+1];
                    array[i+1] = temp;
                }
                b++;
            }
            array[c] = array[a];
            printf(" %d ",array[c]);
            a++;
            siz--;

        }
        while(1)
        {
            printf("\n\n\tMenu:::::\n\t1. Press 1 to Insert array element value from any position\n"
                   "\t2. Press 2 to delete array element value from begging.\n"
                   "\t3. Press 3 to delete array element value from end.\n"
                   "\t4. press 4 to delete array element value from any position you want! \n"
                   "\t5. press 0 to exit Menu!!\n"
                   "\n\tEnter your choice : ");
            scanf("%d",&press);
            if(press == 0)
            {
                printf("EXIT!!");
                break;
            }
            if(press!=1 && press!=2 && press!=3 && press!=4)
                printf("You press invalid keyword!!");
            else if(press == 1)
            {
                printf("\n\nEnter the element value you want to insert : ");
                scanf("%d",&number);
                printf("\nEnter the element position : ");
                scanf("%d",&position);
                if(position>size+1 || position<=0)
                    printf("Invalid Position!");
                else
                {
                    for(i=size-1; i>=position-1; i--)
                    {
                        array[i+1] = array[i];
                    }
                    array[position-1] = number;
                    size++;
                    printf("\n\nYour edited array[%d] values are : \n",size);
                    for(i=0; i<size; i++)
                    {
                        printf(" %d ",array[i]);
                    }
                }
            }
            else if(press ==2)
            {
                del = array[0];
                for(i=0; i<size-1; i++)
                {
                    array[i]=array[i+1];
                }
                size--;
                printf("\n\nYour new array[%d] values after delete first position value %d : \n",size, del);
                for(i=0; i<size; i++)
                {
                    printf(" %d ",array[i]);
                }
            }
            else if(press==3)
            {
                del = array[size-1];
                size--;
                printf("\n\nYour new array[%d] values after delete first position value %d : \n",size, del);
                for(i=0; i<size; i++)
                {
                    printf(" %d ",array[i]);
                }
            }
            else if(press == 4)
            {
                printf("\n\nEnter the position you want to delete : ");
                scanf("%d",&position);
                if(position>size+1 || position<=0)
                    printf("Invalid Position!");
                else
                {
                    del = array[position-1];
                    for(i=position-1; i<size-1; i++)
                    {
                        array[i] = array[i+1];
                    }
                    size--;
                    printf("\n\nYour new array[%d] values after delete %d position value %d : \n",size, position, del);
                    for(i=0; i<size; i++)
                    {
                        printf(" %d ",array[i]);
                    }
                }
            }
        }
    }
    getch();
    return 0;
}
