#include<stdio.h>
int main()
{
    int R1,R2,i,n,c;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%d %d",&R1,&R2);
        c=(R1*2+R2*2)/2;
        printf("%d\n",c);
    }
    return 0;
}
