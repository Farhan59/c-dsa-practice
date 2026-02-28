#include<stdio.h>
int main()
{
    int x,n,i,a,b,c,p=0,m=0,g=0,q,r=0;
    scanf("%d %d",&x,&n);
    char cl[n];
    for(i=0; i<n; i++)
        scanf("%c",&cl[i]);
    for(i=0; i<n; i++)
    {
        if(cl[i]=='P')
            p++;
        else if(cl[i]=='M')
            m++;
        else if(cl[i]=='G')
            g++;
    }
    scanf("%d%d%d",&a,&b,&c);
    r = a*p+b*m+c*g;
    q = r/x;
    if((q*x)>=r)
        printf("%d\n",q);
    else
        printf("%d\n",q+1);
    return 0;
}
