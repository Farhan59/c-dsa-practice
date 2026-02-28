#include<stdio.h>
int main()
{
    int ca,ba,pa,cr,br,pr,a=0;
    scanf("%d %d %d",&ca,&ba,&pa);
    scanf("%d %d %d",&cr,&br,&pr);
    if(cr>=ca)
        a+=(cr-ca);
    if(br>=ba)
        a+=(br-ba);
    if(pr>=pa)
        a+=(pr-pa);
    printf("%d\n",a);
    return 0;
}
