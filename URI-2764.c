#include<stdio.h>
int main()
{
    int dd,mm,yy;
    scanf("%d/%d/%d",&dd,&mm,&yy);
    if(mm>=10)
        printf("%d/",mm);
    else
        printf("0%d/",mm);
    if(dd>=10)
        printf("%d/",dd);
    else
        printf("0%d/",dd);
    if(yy>=10)
        printf("%d",yy);
    else
        printf("0%d",yy);
    printf("\n");


    if(yy>=10)
        printf("%d/",yy);
    else
        printf("0%d/",yy);
    if(mm>=10)
        printf("%d/",mm);
    else
        printf("0%d/",mm);
    if(dd>=10)
        printf("%d",dd);
    else
        printf("0%d",dd);
    printf("\n");


    if(dd>=10)
        printf("%d-",dd);
    else
        printf("0%d-",dd);
    if(mm>=10)
        printf("%d-",mm);
    else
        printf("0%d-",mm);
    if(yy>=10)
        printf("%d",yy);
    else
        printf("0%d",yy);
    printf("\n");
    return 0;
}
