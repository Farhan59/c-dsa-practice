#include <stdio.h>
int main()
{
    char L[1001];
    int i,esq, dir;
    while(scanf("%s",&L) != EOF)
    {
        esq = 0;
        dir = 0;
        for(i = 0; L[i] != ''; i++)
        {
            if(L[i] == '(')
                esq++;
            else if (L[i] == ')')
            {
                dir++;
                if(esq > 0)
                {
                    esq--;
                    dir--;
                }
            }
        }
        if(esq == 0 && dir == 0)
            printf("correct\n");
        else
            printf("incorrect\n");
    }
    return 0;
}
