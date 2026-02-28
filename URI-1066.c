#include<stdio.h>
int main()
{
    int A[4],i,n=0,p=0,e=0,b=0;
    for(i=0; i<5; i++)
    {
        scanf("%d",&A[i]);
    }
    for(i=0; i<5; i++)
    {
        if(A[i]<0)
        {
            n++;
        }
        else if(A[i]>0)
        {
            p++;
        }
    }
    for(i=0; i<5; i++)
    {

        if(A[i]%2==0)
        {
            e++;
        }
        else
        {
            b++;
        }
    }
    printf("%d valor(es) par(es)\n%d valor(es) impar(es)\n%d valor(es) positivo(s)\n%d valor(es) negativo(s)\n",e,b,p,n);
    return 0;
}
