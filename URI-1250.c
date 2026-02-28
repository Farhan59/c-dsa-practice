#include<stdio.h>
int main()
{
    int a[70],i,x,c,n;
    char b[70];
    scanf("%d",&n);
    while(n--)
    {
        c=0;
        scanf("%d",&x);
        for(i=0; i<x; i++)
            scanf("%d",&a[i]);
        for(i=0; i<x; i++)
            scanf("%c",&b[i]);
        for(i=0; i<x; i++)
        {
            if(a[i]<=2)
            {
                if(b[i]=='S')
                    c++;
            }
            else if(a[i]>2 && a[i]<=7)
            {
                if(b[i]=='J')
                    c++;
            }

        }
        printf("%d\n",c);
    }
    return 0;
}
