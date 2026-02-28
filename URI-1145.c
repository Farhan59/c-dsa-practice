#include<stdio.h>
int main()
{
    int X,Y,i,n;
    scanf("%d %d",&X,&Y);
    for(i=1; i<=Y;)
    {
        for(n=0; n<X; n++)
        {
            if(i+n==Y)
            {
                printf("%d",Y);
                break;
            }
            printf("%d ",i+n);
        }
        printf("\n");
        i+=X;
    }
    return 0;
}
/*#include <stdio.h>
int main()
{
    int X,Y,z,a,b=0;
    scanf("%d%d", &X,&Y);
    for(a=1; a<=Y; a++)
    {
        b++;
        if(b==X) printf("%d",a);
        else printf("%d ", a);
        if(b==X)
        {
            b=0;
            printf("\n");
        }
    }
    return 0;
}*/
