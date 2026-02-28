#include<stdio.h>
int main()
{
    int X,Y,i;
    for(i=1; i<10000; i++)
    {
        scanf("%d %d",&X,&Y);
        if(X==Y)
        {
            break;
        }
        else if(X<Y)
            {
                printf("Crescente\n");
            }
        else if(X>Y)
            {
                printf("Decrescente\n");
            }
    }
    return 0;
}
