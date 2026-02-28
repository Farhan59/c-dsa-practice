#include<stdio.h>
int main()
{
    int i, a[12];
    for(i=0; i<12; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=11; i>=0; i--)
    {
        printf("%5d",a[i]);
        if(i%4==0)
        {
            printf("\n");
        }
    }
    printf("\n\n");
}


