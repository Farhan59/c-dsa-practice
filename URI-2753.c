#include<stdio.h>
int main()
{
    int i;
    char c;
    for(i=97,c='a'; i<123,c<='z'; i++,c++)
    {
        printf("%d e %c\n",i,c);
    }
    return 0;
}
