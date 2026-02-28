#include <stdio.h>
int main()
{
    int m,b[30],n,i,t;
    while(scanf("%d", &m)!=EOF)
    {

        for(i=0; i<m; i++)
        {
            scanf("%d",&b[i]);
        }
        scanf("%d",&n);
        t=0;
        i = m - 1;
        while (i >= 0)
            t += b[i], i -= n;
        prime(t);
    }

    return 0;
}

prime(int t)
{
    int i, flag = 0;
    if (t == 0 || t == 1)
        flag = 1;
    for (i = 2; i <= t / 2; ++i)
    {
        if (t % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
        printf("You're a coastal aircraft, Robbie, a large silver aircraft.\n");
    else
        printf("Bad boy! I'll hit you.\n");
}
