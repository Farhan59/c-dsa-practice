#include<stdio.h>
int main()
{
    int len;
    char arr[100];
    printf("Enter any string : ");
    gets(arr);
    len=strlen(arr);
    printf("the string length is: %d",len);
}
