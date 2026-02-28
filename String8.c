#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
    char a[100],b[200];
    gets(a);
    b[200] = strrev(a);
    printf("%s\n\n",a);
    int d = strcmp(a,b);
    if(d == 0)
    {
        printf("palindrome");
    }
    else
    {
        printf("Non palindrome");
    }
}
