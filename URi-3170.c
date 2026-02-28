#include<stdio.h>
int main()
{
    int n,m,a;
    scanf("%d %d",&n,&m);
    a = m/2-n;
    if(a>0)
        printf("Faltam %d bolinha(s)\n",a);
    else
        printf("Amelia tem todas bolinhas!\n");
    return 0;
}
