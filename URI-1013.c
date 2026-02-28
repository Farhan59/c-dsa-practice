#include <stdio.h>
int main()
{
    int A, B, C, t;
    scanf("%d %d %d", &A, &B, &C);
    t = A;
    if(A < B || A < C)
    {
        if(C>B)
        {
            t = C;
        }
        else
        {
            t = B;
        }
    }
    printf("%d eh o maior\n", t);
    return 0;
}
