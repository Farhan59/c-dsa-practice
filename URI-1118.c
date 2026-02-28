#include<stdio.h>
int main()
{
    int i,X,a=0,b;
    double n,sum=0;
    for(i=0; ; i++)
    {
        scanf("%lf",&n);
        if(n>=0&&n<=10)
        {
            a++;
            sum+=n;
            if(a==2)
            {
                printf("media = %.2lf\n",sum/2);
                a=0;
                sum=0;
                printf("novo calculo (1-sim 2-nao)");
                scanf("%d",&b);
                while(b>2||b<1)
                {
                    printf("novo calculo (1-sim 2-nao)");
                    scanf("%d",&b);
                }
                if(b==2)
                {
                    break;
                }
                else if(b==1)
                {
                    continue;
                }
            }
        }
        else
        {
            printf("nota invalida\n");
        }
    }
    return 0;
}
/*#include<stdio.h>
int main()
{
    float n,s,p,k;
    s = p = k = 0;
    while(1)
    {
        scanf("%f",&n);
        if(n < 0.0 || n > 10.0)
            printf("nota invalida\n");
        else
        {
            s += n;
            p++;
            if(p==2)
            {
                s/=2;
                printf("media = %.2lf\n",s);
                printf("novo calculo (1-sim 2-nao)\n");
                while(1)
                {
                    scanf("%f",&n);
                    if((int)n==1)
                    {
                        s = p = 0;
                        k=1;
                        break;
                    }
                    else if((int)n==2)
                        return 0;
                    else
                        printf("novo calculo (1-sim 2-nao)\n");
                }
            }
        }
    }
    return 0;
}*/
