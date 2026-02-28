#include<stdio.h>
int main()
{
    int i,j,I,J=1;
    for(i=1; i<=9; i+=2)
    {
        for(j=(7+i-1); j>=(5+i-1); j--)
        {
            printf("I=%d J=%d\n",i,j);

        }
    }
    return 0;
}
