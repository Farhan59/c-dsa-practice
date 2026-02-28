#include<stdio.h>
int main()
{
    int n,c,i;
    while(scanf("%d",&n)!=EOF)
    {
        c = 0;
        n=n/2;
        while(n>0)
        {
            n/=2;
            c++;
        }
        printf("%d\n",c);
    }
    return 0;
}
