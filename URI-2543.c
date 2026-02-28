#include<stdio.h>
int main()
{
    int n,l,i,a,b,c;
    while(scanf("%d %d",&n,&l)!=EOF)
    {
        c=0;
        while(n--)
        {
            scanf("%d%d",&a,&b);
            if(a==l && b==0)
                c++;
        }
        printf("%d\n",c);
    }
    return 0;
}
