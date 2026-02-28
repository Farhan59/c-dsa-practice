#include<stdio.h>
int main()
{
    int l,c,a=0,b=0;
    scanf("%d%d",&l,&c);
    a+=(l*c);
    b = (l-1)*2;
    b+=(c-1)*2;
    if(l%2!=0)
    {
        if(c%2!=0)
            a +=((l-1)*(c-1));
        else
            a +=((l-1)*c);
    }
    else
    {
        if(c%2!=0)
            a +=((l-1)*(c-1));
        else
            a +=((l-1)*c);
    }
    printf("%d\n",a);
    printf("%d\n",b);
    return 0;
}
