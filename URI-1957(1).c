#include<stdio.h>
int main()
{
    int V,a,b;
    scanf("%d",&V);
    while(V>0)
    {
        a = V/16;
        b = V%16;
        V/=16;
        if(a>0 && a<10)
            printf("%d",a);
        switch(b)
        {
        case 10:
            printf("A");
            break;
        case 11:
            printf("B");
            break;
        case 12:
            printf("C");
            break;
        case 13:
            printf("D");
            break;
        case 14:
            printf("E");
            break;
        case 15:
            printf("F");
            break;
        default:
            printf("%d",b);
            break;
        }

        if(V<16)
            break;
    }
    printf("\n");
    return 0;
}
