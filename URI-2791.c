#include<stdio.h>
int main()
{
    int c[4],x=0,i;
    for(i=0; i<4; i++)
        scanf("%d",&c[i]);
    for(i=0; i<4; i++)
    {
        x++;
        if(c[i]==1)
            printf("%d\n",x);
    }
    return 0;
}
