#include<stdio.h>
int main()
{
    int n,f=0,m=0;
    char a[100],b;
    scanf("%d",&n);
    while(n--)
    {
        scanf("%s %c",&a,&b);
        if(b=='F')
            f++;
        else
            m++;
    }
    printf("%d carrinhos\n%d bonecas\n",m,f);
    return 0;
}
