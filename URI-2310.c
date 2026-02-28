#include<stdio.h>
int main()
{
    int N,i,S[100],B[100],A[100],S1[100],B1[100],A1[100];
    double x1=0,x2=0,x3=0,y1=0,y2=0,y3=0;
    scanf("%d",&N);
    char name[100];
    for(i=0; i<N; i++)
    {
        scanf("%s",&name);
        scanf("%d %d %d",&S[i],&B[i],&A[i]);
        scanf("%d %d %d",&S1[i],&B1[i],&A1[i]);
        x1+=S[i];
        x2+=B[i];
        x3+=A[i];
        y1+=S1[i];
        y2+=B1[i];
        y3+=A1[i];
    }
    double a,b,c;
    a = y1/x1*100;
    b= y2/x2*100;
    c = y3/x3*100;
    printf("Pontos de Saque: %.2f %%.\n",a);
    printf("Pontos de Bloqueio: %.2f %%.\n",b);
    printf("Pontos de Ataque: %.2f %%.\n",c);
    return 0;
}
