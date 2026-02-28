#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,n,m;    ;
    long long int b;
    int c;
    scanf("%d",&a);
    while(a>0)
    {
        c = 0;
        scanf("%d %d",&n,&m);
        b = pow(n,m);
        while(b>0)
        {
            b/=10;
            c++;
        }
        printf("%d\n",c);
        a--;
    }
    return 0;
}
