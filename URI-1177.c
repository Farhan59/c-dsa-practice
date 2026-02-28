#include<stdio.h>
int main()
{
    int T, N[1000],i,j=0,a;
    scanf("%d",&T);
    for(i=0; i<1000; i++)
    {
        printf("N[%d] = %d\n",i,j);
        j++;
        if(j==T)
        {
            j=0;
        }
    }
    return 0;
}
