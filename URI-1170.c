#include<stdio.h>
int main()
{
    int n,i;
    double X,a;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        int s=-1;
        scanf("%lf",&X);
        while(X)
        {
            s++;
            if(X<=1)
                break;
            X/=2;
        }

        printf("%d dias\n",s);
    }
    return 0;
}
