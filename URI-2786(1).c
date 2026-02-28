#include <stdio.h>
int main()
{
    int L, C, l1, l2;
    scanf("%d %d", &L, &C);
    l1 = (L * C) + ((L - 1) * (C - 1));
    l2 = ((L - 1) * 2) + ((C - 1) * 2);
    printf("%d\n", l1);
    printf("%d\n", l2);
    return 0;
}
