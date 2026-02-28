#include<stdio.h>
int main()
{
    int sum=0;
    char n;
    printf("Enter alphabet:");
    scanf("%c",&n);
    while(n!='X')
    {
        if(n=='L')
        {
            sum=sum+10;
        }
        else if(n=='D')
        {
            sum=sum+5;
        }
        else if(n=='R')
        {
            sum=sum-8;
        }
        else if(n=='U')
        {
            sum=sum-3;
        }

        scanf("%c",&n);
    }
    printf("Output=%d$",sum);
}
