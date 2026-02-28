#include<stdio.h>
int main()
{
    int a,c;
    float b1,b2,total;
    for(a=1; a<=13; a+=2)
    {
        if(c%2==0)
        {
            b1=(4.0/a);
        }
        else
        {
            b2=-(4.0/a);
        }
        total=4+b1+b2;
    }
    printf("%f",total);
}
