#include<stdio.h>
int main()
{
    int X,r;
    scanf("%d",&X);
    printf("\n\n");
    for(r=X;r<X+12;r++)
    {
        if(r%2!=0)
        {
            printf("%d\n",r);
        }

    }
}
