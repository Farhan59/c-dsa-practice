//using array solved this problem
#include<stdio.h>
int main()
{
    int maximum=0, minimum=9999, medium=0, a[3],i;
    printf("Enter Three Integer : ");
    for(i=0; i<3; i++)
        scanf("%d",&a[i]);
    printf("Your inputed values are : ");
    for(i=0; i<3; i++)
        printf(" %d ",a[i]);
    for(i=0; i<3; i++)
    {
        if(a[i]>maximum)
            maximum = a[i];
        if(a[i]<minimum)
            minimum = a[i];

    }
    for(i=0; i<3; i++)
    {
        if(a[i]>minimum && a[i]<maximum)
            medium = a[i];
    }
    printf("\n\nMaximum\t=\t%d\nMedium\t=\t%d\nMinimum\t=\t%d\n\n",maximum,medium,minimum);
    return 0;
}
