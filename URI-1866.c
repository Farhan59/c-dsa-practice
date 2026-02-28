#include<stdio.h>
int main()
{
    int s=0,n,r,t,a,i;
    scanf("%d",&a);
    for(i=1; i<=a; i++)
    {
        scanf("%d",&n);
        for(r=1,s=0; r<=n; r++)
        {
            if(r%2==0)
            {
                s=s+(pow(-1,r-1));
            }
            else
            {
                s=s+r-(r-1);
            }
        }
        printf("%d\n",s);
    }
    return 0;
}
