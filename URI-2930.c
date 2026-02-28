#include<stdio.h>
int main()
{
    int N,M,a;
    scanf("%d %d",&N,&M);
    a = M-N;
    if(N > M)
        printf("Eu odeio a professora!\n");
    else if(a>=3)
        printf("Muito bem! Apresenta antes do Natal!\n");
    else
    {
        printf("Parece o trabalho do meu filho!\n");

        if((N+2)<24)
            printf("TCC Apresentado!\n");
        else
            printf("Fail! Entao eh nataaaaal!\n");
    }
    return 0;
}
