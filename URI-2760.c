#include<stdio.h>
int main()
{
    char a[100],b[100],c[100];
    int i,al,bl,cl;
    gets(a);
    gets(b);
    gets(c);
    al = strlen(a);
    bl = strlen(b);
    cl = strlen(c);
    printf("%s%s%s\n",a,b,c);
    printf("%s%s%s\n",b,c,a);
    printf("%s%s%s\n",c,a,b);
    if(al>=10)
        for(i=0; i<=9; i++)
            printf("%c",a[i]);
    else
        for(i=0; i<al; i++)
            printf("%c",a[i]);

    if(bl>=10)
        for(i=0; i<=9; i++)
            printf("%c",b[i]);
    else
        for(i=0; i<bl; i++)
            printf("%c",b[i]);

    if(cl>=10)
        for(i=0; i<=9; i++)
            printf("%c",c[i]);
    else
        for(i=0; i<cl; i++)
            printf("%c",c[i]);

    printf("\n");
    return 0;
}
