#include <stdio.h>
int main()
{
    float n,s=0;
    int x=0;
    while(x<2)
    {
        scanf("%f",&n);
        if(n>= 0 && n <= 10)
        {
            s+=n;
            x++;
        }
        else
            printf("nota invalida\n");
    }
    printf("media = %.2f\n",s/2);
    return 0;
}
