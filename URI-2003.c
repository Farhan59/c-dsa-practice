#include <stdio.h>
int main()
{
    int x,y;
    while(scanf("%d:%d", &x, &y)!=EOF)
    {
        printf("Atraso maximo: ");
        if(x<7 || (x==7 && y==0))
            printf("0\n");
        else
            printf("%d\n", ((x+1)-8)*60 + y);
    }
    return 0;
}
