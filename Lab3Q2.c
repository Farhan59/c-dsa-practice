#include <stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter values:");
    scanf("%d",&n);
    while(n!=-1)
    {
        if(n%2!=0)
        {
            sum=sum+n;
        }
        scanf("%d",&n);
    }
    printf("sum=%d",sum);
    return 0;
}
