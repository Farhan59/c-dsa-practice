#include<stdio.h>
int main()
{
    int N,m,h,s;
    scanf("%d",&N);
    m=N%3600/60;
    h=N/3600;
    s=N%60;
    printf("%d:%d:%d\n",h,m,s);
    return 0;
}
