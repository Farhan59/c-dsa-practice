#include<stdio.h>
int main()
{
    int X,Y,i,sum=0,min,max;
    scanf("%d %d",&X,&Y);
    if(X<Y)
    {
        min=X;
        max=Y;
    }
    if(X>Y)
    {
        min=Y;
        max=X;
    }
    for(i=min+1;i<max;i++)
    {
        if(i%2==1||i%2==-1)
        {
            sum+=i;
        }
    }
    printf("%d\n",sum);
    return 0;
}
