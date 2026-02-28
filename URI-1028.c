#include<stdio.h>
int main()
{
    int n,i,s,x,y,temp;
    scanf("%d",&n);
    for(i = 1; i <= n; i++)
    {
        scanf("%d %d",&x,&y);
        if(x<y)
        {
            temp=x;
            x=y;
            y=temp;
        }
        while(x%y!=0)
        {
            s=x;
            x=y;
            y=s%x;
        }
        printf("%d\n",y);
    }
    return 0;
}
