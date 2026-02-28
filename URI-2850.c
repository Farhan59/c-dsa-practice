#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    scanf("%s",&a);
    if(a[1] == 's')
        printf("ingles\n");
    else if (a[1]=='i')
        printf("frances\n");
    else if(a[1]== 'e')
        printf("portugues\n");
    else if(a[1]=='a')
        printf("caiu\n");
    return 0;
}
