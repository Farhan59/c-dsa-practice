#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    if(n<10)
        printf("4\n");
    else if(n>=10 && n<=100)
        printf("11\n");
    return 0;
}
