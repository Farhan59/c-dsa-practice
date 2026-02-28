#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    while(n--)
    {
        char name[100];
        double d,s[7],max=0,min=11,sum=0,r;
        scanf("%s",&name);
        scanf("%lf",&d);
        for(i=0; i<7; i++)
        {
            scanf("%lf",&s[i]);
            sum+=s[i];
        }
        for(i=0; i<7; i++)
        {
            if(s[i]>max)
                max=s[i];
            if(s[i]<min)
                min=s[i];
        }
        //printf("%lf\n%lf\n%lf\n\n",max,min,sum);
        r=(sum-(min+max))*d;
        printf("%s %.2lf\n",name,r);

    }
    return 0;
}
