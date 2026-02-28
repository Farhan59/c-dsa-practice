#include<stdio.h>
#include<string.h>
int main()
{
    int n,c,r,bb=0,bc=0,bd=0,be=0;
    scanf("%d",&n);
    char a[1000],b[1000];
    while(n--)
    {
        scanf("%s%s%d",&a,&b,&c);
        if(b[0]=='b')
            bb+=c;
        else if(b[0]=='a')
            bc+=c;
        else if(b[0]=='m')
            bd+=c;
        else if(b[0]=='d')
            be+=c;
    }
   // printf("%d\n%d\n%d\n%d\n",bb,bc,bd,be);
    r = (bb/8)+(bc/4)+(bd/6)+(be/12);
    printf("%d\n",r);
    return 0;
}
