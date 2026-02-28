#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
    char s[1000],c[1000];
    gets(s);
    gets(c);
    int d = strcmp(s,c);
    printf("\n\nyou write : \n%s \n%s\n\n",s,c);
    if(d == 0)
    {
        printf("same!");
    }
    else
    {
        printf("not same!");
    }
    getch();
}
