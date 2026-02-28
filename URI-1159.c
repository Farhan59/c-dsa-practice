#include<stdio.h>
int main()
{
    int X,i,j,a=0;
    for(i=1;; i++)
    {
        scanf("%d",&X);
        if(X==0)
        {
            break;
        }
        if(X%2==0)
        {
            for(j=1,a=0; j<=5; j++)
            {
                a+=X;
                X+=2;
            }
        }
        else if(X%2!=0)
        {
            X=X+1;
            for(j=1,a=0; j<=5; j++)
            {
                a+=X;
                X+=2;
            }
        }
        printf("%d\n",a);
    }
    return 0;
}
