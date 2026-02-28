#include <stdio.h>
int main()
{
    int C,b,N;
    char ara[1000];
    scanf("%d", &C);
    for(b=1; b<=C; b++)
    {
        scanf("%s",ara);
        scanf("%d", &N);
        if(ara[0]=='T' && ara[1]=='h' && ara[2]=='o' && ara[3]=='r')
            printf("Y\n");
        else
            printf("N\n");
    }
    return 0;
}
