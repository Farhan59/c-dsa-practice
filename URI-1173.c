#include<stdio.h>
int main()
{
    int N[10],i,a;
    scanf("%d",&a);
    for(i=0;i<10;i++)
    {
        N[0]=a;
        if(i>0)
        {
            N[i]=a*pow(2,i);
        }
        printf("N[%d] = %d\n",i,N[i]);
    }
    return 0;
}
