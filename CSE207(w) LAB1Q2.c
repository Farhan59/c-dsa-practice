#include<stdio.h>
#include<limits.h> // for INT_MIN
int main()
{
    int a[1000],i,n,maximum=INT_MIN,second_maximum=INT_MIN,minimum=INT_MAX,second_minimum=INT_MAX;
    printf("Enter number of elements : ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0; i<n; i++)
    {
        if(a[i]>maximum)
        {
            second_maximum = maximum;
            maximum = a[i];
        }
        else if(a[i]>second_maximum && a[i]<maximum)
            second_maximum = a[i]; //if current array element larger than second_maximum
        if(a[i]<minimum)
        {
            second_minimum = minimum;
            minimum = a[i];
        }
        else if(a[i]<second_minimum && a[i]>minimum)
            second_minimum = a[i];   //if current array element smaller than second_minimum
    }
    printf("\n\nSecond Maximum number is %d",second_maximum);
    printf("\n\nSecond Minimum number is %d",second_minimum);
    getch();
    return 0;
}
