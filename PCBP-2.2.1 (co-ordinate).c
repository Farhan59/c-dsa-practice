#include<stdio.h>
#include<math.h>
int main()
{
    int x1,x2,y1,y2;
    printf("Enter X1 and Y1 value:\n");
    scanf("%d %d",&x1,&y1);
    printf("Enter X2 and Y2 value:\n");
    scanf("%d %d",&x2,&y2);
    double d = sqrt(pow((x1-x2),2)+pow((y1-y2),2));
    printf("\nDistance between two co-ordinate is %.3f\n",d);
    return 0;
}
