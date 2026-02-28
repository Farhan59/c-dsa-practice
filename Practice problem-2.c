#include<stdio.h>
int main()
{
    int maximum, minimum, medium, a,b,c,i;
    printf("Enter Three Integers : ");
    scanf("%d %d %d",&a,&b,&c);
    printf("\n\nYour inputed values are\t:\t%d\t%d\t%d\n",a,b,c);
    if(a>b && a>c)
    {
        maximum = a;
        if(b>c)
        {
            medium = b;
            minimum = c;
        }
        else
        {
            medium = c;
            minimum = b;
        }
    }
    else if(b>a && b>c)
    {
        maximum = b;
        if(a>c)
        {
            medium = a;
            minimum = c;
        }
        else
        {
            medium = c;
            minimum = a;
        }
    }
    else if(c>a && c>b)
    {
        maximum = c;
        if(b>a)
        {
            medium = b;
            minimum = a;
        }
        else
        {
            medium = a;
            minimum = b;
        }
    }
    printf("\nMaximum\t=\t%d\nMedium\t=\t%d\nMinimum\t=\t%d\n\n\n",maximum,medium,minimum);
    return 0;
}
