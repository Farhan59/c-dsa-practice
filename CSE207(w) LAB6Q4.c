#include<stdio.h>
int tower(int n, char a, char b, char c)
{
    if(n==1)
        printf("\n  %d disc moving from %c to %c . \n",n,a,c);
    else
    {
        tower(n-1,a,c,b);
        printf("\n  %d disc moving from %c to %c . \n",n,a,c);
        tower(n-1,b,a,c);
    }
}
int main()
{
    int N;
    printf(" Enter number of disc : ");
    scanf("%d",&N);
    tower(N,'A','B','C');
    getch();
    return 0;
}

