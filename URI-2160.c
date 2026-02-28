#include <stdio.h>
int main()
{
    char name[600];
    gets(name);
    if(strlen(name)>80)
        printf("NO\n");
    else
        printf("YES\n");
    return 0;
}
