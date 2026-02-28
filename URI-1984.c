#include<stdio.h>
int main()
{
    long long int n,a;
    scanf("%llu",&n);
    a = n;
    int i,b, c=0, h[100];
    while(a!=0)
    {
        b = a%10;
        a/=10;
        h[c++] = b;
    }
    for(i=0; i<c; i++)
        printf("%d",h[i]);
    printf("\n");
    return 0;
}
