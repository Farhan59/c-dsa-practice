#include <stdio.h>
int main()
{
    int p, j1, j2, x, a, win, sum;
    scanf("%d %d %d %d %d", &p, &j1, &j2, &x, &a);
    sum = j1 + j2;
    if((sum%2==0 && p==1) || (sum%2==1 && p==0))
        win = 1;
    else
        win = 2;
    if((x==1 && a==0) || (x==0 && a==1))
        win = 1;
    else if(x==1 && a==1)
        win=2;
    printf("Jogador %d ganha!\n", win);
    return 0;
}
