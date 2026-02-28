#include<stdio.h>
int main()
{
    int N;
    char a[10],b[10];
    scanf("%d",&N);
    while(N>0)
    {
        scanf("%s %s",&a,&b);
        if(a[1] == 'a' && b[1] == 'a')
            printf("Ambos venceram\n");
        else if(a[1] == 'e' && b[1] == 'e')
            printf("Sem ganhador\n");
        else if(a[1] == 't' && b[1] == 't')
            printf("Aniquilacao mutua\n");
        else if(a[1]=='t' || (a[1]=='e' && b[1]=='a'))
            printf("Jogador 1 venceu\n");
        else
            printf("Jogador 2 venceu\n");
        N--;
    }
    return 0;
}
