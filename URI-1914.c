#include<stdio.h>
int main()
{
    int n,a,b;
    scanf("%d",&n);
    while(n>0)
    {
        char p1[100],p2[100],c1[9],c2[9];
        scanf("%s %s %s %s",&p1,&c1,&p2,&c2);
        scanf("%d %d",&a,&b);
        int x = a+b;
        if(x%2==0)
            printf("%s\n",p1);
        else if(x%2!=0)
            printf("%s\n",p2);
        n--;
    }
    return 0;
}
