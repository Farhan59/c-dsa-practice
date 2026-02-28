#include<stdio.h>
int main()
{
    int A,a,b,c;
    scanf("%d",&A);
    if(A>=1000000)
    {
        a=A/1000000;
        b=(A-a*1000000)/1000;
        c=A-a*1000000-b*1000;
        printf("%d,%d,%d",a,b,c);
    }
    else
    {
        b=A/1000;
        c=A-b*1000;
        printf("%d,%d",b,c);
    }
    return 0;
}
