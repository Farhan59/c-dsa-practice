#include<stdio.h>
#include<stdlib.h>
int main()
{
    char p[200];
    int i,a;
    gets(p);
    a = strlen(p);
    for(i=0; i<a; i++)
    {
        if(p[i]==',')
            printf("\n");
        else
            printf("%c",p[i]);
    }
    printf("\n");
    return 0;
}
