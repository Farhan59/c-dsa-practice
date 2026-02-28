#include<stdio.h>
int main()
{
    int i=1,sum=0;
    while(i<=10)
    {
        if(i!=3 && i!=6)
        {

            sum=sum+i;
        }
             i++;

    }printf("sum=%d\n",sum);
}
