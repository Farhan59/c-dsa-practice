#include <stdio.h>
int fact(int n)
{
    int num=0,f=1;
    while(num<=n-1)
    {
        f =f+f*num;
        num++;
    }
    return f;
}
int main()
{
    int sum=1,i,n;
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {
    sum=sum+fact(i)/i;
    }
    printf("The sum of the series is : %d\n\n",sum);
}




