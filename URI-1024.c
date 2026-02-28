#include<stdio.h>
#include<string.h>
int main()
{
    int I,J,K=3,L,N,O,P;
    char CH[1002],CH1[1002];
    scanf("%d",&N);
    getchar();
    for(I = 0; I < N; I++)
    {
        gets(CH);
        L = strlen(CH);
        for(J=0; J<L; J++)
        {
            if((CH[J]>='A' && CH[J]<='Z') || (CH[J]>='a' && CH[J]<='z'))
                CH[J] += 3;
        }
        P=L-1;
        for(J=0; J<L; J++)
        {
            CH1[J]=CH[P];
            P--;
        }
        CH1[J]='\0';
        for(J = L/2; J < L; J++)
            CH1[J] -= 1;
        printf("%s\n",CH1);
    }
    return 0;
}
