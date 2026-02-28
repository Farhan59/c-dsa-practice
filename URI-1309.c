#include<stdio.h>
int main()
{
    long long int n;
    int r;
    while(scanf("%lld %d",&n,&r)!=EOF)
    {
        long long int x = n;
        int i=0,a[100],q,w;
        double b;
        b = (double)r/100;
        if(x<=999)
        {
            printf("$%.2lf\n",x+b);
        }
        else
        {
            while(x>0)
            {

                a[i] = x- (x/1000)*1000;
                x/=1000;
                if(x<=999)
                {
                    w = x;
                    break;
                }
                i++;
            }
            printf("$%d,",w);
            for(q=i; q>=0; q--)
            {
                if(q==0)
                {
                    if(a[q]<=99)
                    {
                        if(a[q]<=9)
                            printf("00%.2lf\n",a[q]+b);
                        else
                            printf("0%.2lf\n",a[q]+b);
                    }
                    else
                        printf("%.2lf\n",a[q]+b);
                }
                else
                {
                    if(a[q]<=99)
                    {
                        if(a[q]<=9)
                            printf("00%d,",a[q]);
                        else
                            printf("0%d,",a[q]);
                    }
                    else
                        printf("%d,",a[q]);
                }
            }
        }
    }
    return 0;
}
