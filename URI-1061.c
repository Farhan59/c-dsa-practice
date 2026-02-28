#include <stdio.h>
int main()
{
    char x1[4], x2[2],x3[2],x4[2],x5[2],x6[4];
    int i,j,k,l,m,n,p,q,r,s,t,u,v,w,x,y,z,h[5];
    scanf("%s%d", x1,&i);
    scanf("%d%s%d%s%d", &j,&x2,&k,&x3,&l);
    scanf("%s%d", &x6,&p);
    scanf("%d%s%d%s%d", &q, &x4,&r,&x5,&s);
    m=60-l+s;
    n=(60-k-1+r)*60;
    t=(24-1-j+q)*3600;
    u=(p-i-1)*86400;
    v=m+n+t+u;

    h[0]=v/86400;
    printf("%d dia(s)\n", h[0]);

    h[0]=v%86400;
    h[1]=h[0]/3600;
    printf("%d hora(s)\n", h[1]);

    h[1]=h[0]%3600;
    h[2]=h[1]/60;
    printf("%d minuto(s)\n", h[2]);

    h[2]=h[1]%60;
    printf("%d segundo(s)\n", h[2]);
    return 0;
}
