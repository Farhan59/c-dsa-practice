# include <stdio.h>
int main()
{
    int N,h;
    float a,S;
    scanf("%d %d %f", &N, &h, &a);
    S = h * a;
    printf("NUMBER = %d\n",N);
    printf("SALARY = U$ %0.2f\n", S);
    return 0;
}
