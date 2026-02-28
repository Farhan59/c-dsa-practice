#include<stdio.h>
int main()
{
    int A,B,X;
    scanf("%d %d",&A,&B);
    if(A>B)
    {
        X=24-A+B;
    }
    if(A<B)
    {
        X=B-A;
    }
    if(A==B)
    {
        X= 24;
    }
    printf("O JOGO DUROU %d HORA(S)\n",X);
}
