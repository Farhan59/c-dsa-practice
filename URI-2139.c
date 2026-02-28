#include<stdio.h>
int main()
{
    int m,d,x,i;
    int ar[12] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 25};
    while(scanf("%d %d",&m,&d)!=EOF)
    {
        x=0;
        if(m==12 && d==25)
            printf("E natal!\n");
        else if(m==12 && d==24)
            printf("E vespera de natal!\n");
        else if(m==12 && d>25)
            printf("Ja passou!\n");
        else
        {
            x = ar[m-1] - d;
            for(i = m; i < 12; i++)
                x += ar[i];

            printf("Faltam %d dias para o natal!\n",x);
        }
    }
    return 0;
}
