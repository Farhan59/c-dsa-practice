#include<Stdio.h>
#include<string.h>
convert(char *str);
int main()
{
    char arr[50];
    printf("Enter any phrase : ");
    gets(arr);
    printf("Before covert :%s\n",arr);
    convert(arr);
    printf("After covert :%s\n",arr);
}
convert(char *str)
{
    while (*str!='\0')
    {
        if(*str<=122 && *str>=92)
        {
            *str= *str-32;
        }
        *str++;
    }
}

