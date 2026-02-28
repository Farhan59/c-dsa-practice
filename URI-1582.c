#include<stdio.h>
int main()
{
    int a,b,c;
    while(scanf("%d %d %d",&a,&b,&c)!=EOF)
    {
        int e=0;
        if(a<c && b<c && (a*a+b*b)<=(c*c))
            e++;
        else if(b<a && a>c && b*b+c*c<=a*a)
            e++;
        else if(a<b && b>c && a*a+c*c<=b*b)
            e++;
        else
            printf("tripla\n");
        int g=0,i;
        for(i=1; i<=a && i<=b && i<=c ; i++)
        {
            if(a%i==0 && b&i==0 && c%i==0)
            {
                g=i;
            }
        }
        printf("%d\n",g);
        if(e>0)
        {
            if(g>0)
            {
                printf("tripla pitagorica\n");
            }
            else
            {
                printf("tripla pitagorica primitiva\n");
            }
        }

    }
    return 0;
}
