#include<stdio.h>
int main()
{
    int i,j,k,l,m,n;
    scanf("%d",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d",&m);
        if(m < l)
        {
            l = m;
            k = i + 1;
        }
    }
    printf("%d\n",k);
    k=0;
    return 0;
}
