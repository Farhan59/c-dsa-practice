#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int s;
        s = prime(n);
        printf("%d\n",s);
        if(s==1)
            printf("Prime\n");
        else
            printf("Not prime\n");
    }
}
int prime(int a)
{
    int i;
    for(i=0; i<a/2; i++)
    {
        if(a%i!=0 || a==1)
            return 0;
    }
    return 1;
}
