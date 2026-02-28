#include<stdio.h>
int main()
{
    int L,C;
    scanf("%d %d",&L,&C);
    int a = L+C;
    if(a%2!=0)
        printf("0\n");
    else
        printf("1\n");
    return 0;
}
