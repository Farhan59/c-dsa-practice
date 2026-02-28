#include<stdio.h>
int main()
{
    int i=0,length=0,j=0;
    char arr[50],arr1[50];
    printf("enter first string : ");
    gets(arr);
    printf("enter second string : ");
    gets(arr1);
    while(arr[i]!='\0')
    {
        i++;
        length++;
    }
    while(arr1[j]!='\0')
    {
        arr[length+j]=arr1[j];
        j++;
    }
    printf("After concatenation two array is : %s",arr);
}
