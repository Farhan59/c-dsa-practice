#include<stdio.h>
int main()
{
    char s[10000];
    printf("Enter any speech : ");
    gets(s);
    printf("\n\nOriginal Speech\t:  %s",s);
    strrev(s);
    printf("\n\nReverse Speech\t:  %s",s);
    getch();
}
