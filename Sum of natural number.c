#include<stdio.h>
int sum(int n)
{
    int r = 1;
    if(n<=1)
        return r;
    else
    {
        r = n+ sum(n-1);
        return r;
    }
}
int main()
{
    int a ;
    while(1)
    {
        printf("\n\t Enter a number : ");
        scanf("%d",&a);
        if(a ==-1 )
            break;
        printf("\t Sum of 1 to %d natural number is  :  ",a,a);
        for(int i =1; i<=a; i++)
        {
            if(i==a)
                printf("%d",a);
            else
                printf("%d+",i);
        }
        int add = sum(a);
        printf(" = %d\n",add);
    }
    getch();
    return 0;
}

