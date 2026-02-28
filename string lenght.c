
#include<stdio.h>
int main()
{
    int i=0,len=0;
    char arr[100];
    printf("Enter any string : ");
    gets(arr);
    while(arr[i]!='\0')
    {
        i++;
        len++;
    }
    printf("the string length is: %d",len);
}
