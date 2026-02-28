#include<stdio.h>
int main()
{
    int n,m,x[100],max=0,min=99,c=0,i;
    scanf("%d",&n);
    scanf("%d",&m);
    for(i=0; i<m; i++)
    {
        scanf("%d",&x[i]);
        if(x[i]>max)
        {
            m=x[i];
            c++;
        }
        else if(x[i]<min)
        {
            m=x[i];
            c++;
        }
    }
    printf("%d\n",n-m);
    return 0;
}
