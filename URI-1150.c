#include<stdio.h>
int main()
{
    int X,Z,i,s=0,j=0;
    scanf("%d",&X);
    while(1)
    {
        scanf("%d",&Z);
        if(Z>X)
        {
            break;
        }
    }
    for(i=X; ; i++)
    {
        s+=i;
        j++;
        if(s>Z)
        {
            break;
        }
    }
    printf("%d\n",j);
    return 0;
}
