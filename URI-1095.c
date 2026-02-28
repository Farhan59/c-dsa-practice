#include<stdio.h>
int main()
{
    int i,J,I=1;
    for(i=60; i>=0; i-=5)
    {
        J=i;
        printf("I=%d J=%d\n",I,J);
        I+=3;
    }
    return 0;
}
