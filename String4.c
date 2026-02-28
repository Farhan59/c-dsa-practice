#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
    char x[100];
    printf("write any sentences : ");
    gets(x);
    int len = strlen(x);
    printf("Sentence letter number are %d",len);
    getch();
}
