#include<stdio.h>
int main()
{
    int i,j,a,counter=0;
    for(i=1; i<=1971; i++)
    {
        a=i;
        while(a!=0)
        {
            if(a%10==0)
            {
                ++counter;
            }
            a=a/10;
        }

    }
    printf("Total Number Of Zeros are : %d",counter);
}
