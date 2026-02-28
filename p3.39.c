#include <stdio.h>
int main()
{
    int a,b,num;
    printf("Enter a value:");
    scanf("%d",&num);
    while(a!=0)
    {
        a=num%10;
        num=num%10;
        if(a==7)
            b++;
    }
    printf("Total of num 7s %d",b);

}

