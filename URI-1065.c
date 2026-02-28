#include<stdio.h>
int main()
{
    int c=0,i,A[4];
    for(i=0; i<5; i++)
    {
        scanf("%d",&A[i]);
        if(A[i]<0)
        {
            A[i]=-A[i];
        }
    }
    for(i=0; i<5; i++)
    {
        if(A[i]%2==0)
        {
            c++;
        }
    }
    printf("%d valores pares\n",c);
    return 0;
}

