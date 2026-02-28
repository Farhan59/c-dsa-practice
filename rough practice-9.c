#include<stdio.h>
int main()
{
    int a,b,c,max,min,med;
    printf("Enter number:");
    scanf("%d %d %d",&a,&b,&c);
    max = a;
    if(a>b && a>c)
    {
        printf("Max = %d\n",a);
    }
    else if(b>a && b>c)
    {
        printf("Max = %d\n",b);
    }
    else if(c>a && c>b)
    {
        printf("Max = %d\n",c);
    }
    min =a;
    if(a<b && a<c)
    {
       printf("Min = %d\n",a);
    }
    else if(b<a && b<c)
    {
        printf("Min = %d\n",b);
    }
    else if(c<a && c<b)
    {
        printf("Min = %d\n",c);
    }
    med = a;
    if(a>b && a<c)
    {
        printf("Medium = %d\n",a);
    }
     else if(b>a && b<c)
    {
        printf("Medium = %d\n",b);
    }
    else if(c>a && c<b)
    {
        printf("Medium = %d\n",c);
    }
}
