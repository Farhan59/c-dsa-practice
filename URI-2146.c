#include<stdio.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=EOF)
    {

        if(N>1000 || N<=9999)
            printf("%d\n",N-1);
    }
    return 0;
}
