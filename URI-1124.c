#include<stdio.h>
int main()
{
    int l,c,r1,r2;
    while(1)
    {
        scanf("%d %d %d %d ",&l,&c,&r1,&r2);
        if(l==0 && c==0 && r1==0 && r2==0)
            break;
        int b = 0;
        b =(r1+r2)*2;
        if((l>c && l<b) || (l<c && c<b))
            printf("N\n");
        else
            printf("S\n");
    }
    return 0;
}
