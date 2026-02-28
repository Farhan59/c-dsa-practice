#include<stdio.h>
#include<string.h>
int main()
{
    int i=0,l=0,j;
    char str1[100],str2[100];
    printf("Enter string: ");
    gets(str1);
    while(str1[i]!='\0')
    {
        l++;
        i++;
    }
    for(j=0,i=l-1; i>=0; j++,i--)
    {
        str2[j]=str1[i];
    }
    str2[j]='\0';
    printf("Before reverse string:: %s\n\n",str1);
    printf("AFTER reverse string:: %s\n\n",str2);
    if(strcmp(str1,str2)==0)
    {
        printf("String is pelindrome\n");
    }
    else
        printf("String is not pelindrome\n");
}

