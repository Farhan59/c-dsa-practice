#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int i,n,a;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        a=1+rand()%2;
        if(a==1)
        {
            printf("Head\n");
        }
        else if(a==2)
        {
            printf("Tail\n");
        }
    }
}
