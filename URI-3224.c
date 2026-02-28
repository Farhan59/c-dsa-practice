#include<stdio.h>
#include<string.h>
int main()
{
    char a[10000],b[10000];
    scanf("%s %s",&a,&b);
    int x=strlen(a),y=strlen(b);
    if(a>=b)
        printf("go\n");
    else
        printf("no\n");
    return 0;
}
