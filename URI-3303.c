#include<stdio.h>
#include<string.h>
int main()
{
    int s;
    char n[100];
    scanf("%s",&n);
    s = strlen(n);
    if(s>=10)
        printf("palavrao\n");
    else
        printf("palavrinha\n");
    return 0;
}
