#include<stdio.h>
int man()
{
    int s,m,h,sec;
    printf(" Input seconds:");
    scanf("%d",&s);
    h=s/3600;
    m=(s-h*3600)/60;
    sec=s-(h*3600+m*60);
    printf("There are:\nH:M:S - %d:%d:%d ",h,m,sec);
    return 0;
}

