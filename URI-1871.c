#include<stdio.h>
#include<string.h>
int main()
{
    int m,n,a,i,l;
    char s[100000];
    scanf("%d %d",&m,&n);
    s=gets(m+n);
    //s = a;
    l = strlen(s);
    for(i=0; i<l; i++)
    {
        if(s[i]!=0 && s[i]!='\0')
        {
            printf("%c",s[i]);
        }

    }
    printf("\n");
    return 0;
}
