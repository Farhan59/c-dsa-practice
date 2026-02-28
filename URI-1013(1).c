#include <stdio.h>
#include<stdlib.h>
int main()
{
    int A, B, C, t,ab;
    scanf("%d %d %d", &A, &B, &C);
    ab = (A+B+abs(A-B))/2;
    if(ab<C)
    {
        t = (ab+C+abs(ab-C))/2;
    }
    else{
        t = ab;
    }
    printf("%d eh o maior\n",t);
    return 0;
}
