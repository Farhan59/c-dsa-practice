#include<stdio.h>
int main()
{
    int c=0,i;
    float A[5];
    for(i=0; i<6; i++)
    {
        scanf("%f",&A[i]);
    }
    for(i=0; i<=5; i++)
    {
        if(A[i]>0)
        {
            c++;
        }
    }
    printf("%d valores positivos\n",c);
    return 0;
}

