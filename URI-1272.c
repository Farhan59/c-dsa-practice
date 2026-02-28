#include<stdio.h>
#include<string.h>
int main()
{
    int i,j,n,l;
    char s[100];
    scanf("%d",&n);
    getchar();
    for(i=0; i<n; i++)
    {
        gets(s);
        l = strlen(s);
        if(s[0]>96 && s[0]<123)
            printf("%c",s[0]);
        for(j=1; j<l; j++)
        {
            if(s[j]>96 && s[j]<123)
            {
                if(s[j-1]<96 || s[j-1]>123)
                    printf("%c",s[j]);
            }
        }
        printf("\n");
    }
    return 0;
}
