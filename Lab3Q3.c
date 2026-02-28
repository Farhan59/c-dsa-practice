#include<stdio.h>
int main()
{
    int x1,x2,y1,y2,d;
    printf("Enter the values of x1 and y1:");
    scanf("%d%d",&x1,&y1);
    printf("Enter the values of x2 and y2:");
    scanf("%d%d",&x2,&y2);
    d=sqrt(((x1-x2)*(x1-x2))+((y1-y2)*(y1-y2)));
    if(d<=10)
        printf("Near");
    else
        printf("Far");
}
