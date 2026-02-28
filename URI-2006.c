#include <stdio.h>
int main()
{
    int T, m, i, cn=0;
    scanf("%d", &T);
    for(i=0; i<5; i++)
    {
        scanf("%d", &m);
        if(m==T)
            cn++;
    }
    printf("%d\n", cn);
    return 0;
}
