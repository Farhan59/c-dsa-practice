#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    while(scanf("%d %d %d",&a,&b,&c)!=EOF)
    {
        double ca=0,p,ta,t,ra,r;
        p =(a+b+c)/2;
        ta = sqrt(p*(p-a)*(p-b)*(p-c));
        r = ta/p;
        ra = (M_PI*r*r);
        t = ta - (M_PI*r*r);
        printf("half p = %lf\ntriangle area = %lf\n",p,ta);
        if(a>b && a>c)
        {
            ca = (M_PI*a*a*.25)-ta;
            printf("%.4lf ",ca);
        }
        else if(b>a && b>c)
        {
            ca = (M_PI*b*b*.25)-ta;
            printf("%.4lf ",ca);
        }
        else
        {
            ca = (M_PI*c*c*.25)-ta;
            printf("%.4lf ",ca);
        }
        printf("%.4lf ",t);
        printf("%.4lf\n",ra);
    }
    return 0;
}
