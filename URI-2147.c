#include<stdio.h>
int main()
{
    int C,i,a;
    char g[10000];
    scanf("%d",&C);
    for(i=0; i<C; i++)
    {
        scanf("%s",g);
        a = (double)strlen(g);
        printf("%.2lf\n",a*.01);
    }
    return 0;
}
