/*#include<stdio.h>
int main()
{
    int n,i;
    float h,t = 11.01;
    while(scanf("%d",&n)!=EOF);
    for(i=0; i<n; i++)
    {

        scanf("%f",&h);
        if(h<t)
            t = h;
    }
    printf("%.2f\n",t);
    return 0;
}*/
#include <stdio.h>

int main ()
{

    int n,i;
    float numero, menor;

    while (scanf("%d", &n) != EOF)
    {

        menor = 100.0f;
        for (i = 0; i < n; ++i)
        {
            scanf("%f", &numero);
            if (numero < menor)
                menor = numero;

        }

        printf("%.2f\n", menor);

    }
    return 0;

}
