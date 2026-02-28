#include<stdio.h>
#include<string.h>

int main()
{
    int QT;
    scanf("%d", &QT);

    while(QT--)
    {
        char player1[30], player2[30], choice1[10], choice2[10];
        int N,M, sum;

        scanf("%s %s %s %s", &player1, &choice1, &player2, &choice2);

        scanf("%d %d",&N, &M);

        sum = N+M;
        if ((sum % 2 == 0 && strcmp(choice1, "PAR") == 0) || (sum % 2 != 0 && strcmp(choice1, "IMPAR") == 0))
            printf("%s\n",player1);
        else

            printf("%s\n",player2);
    }
}


