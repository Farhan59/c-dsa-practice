#include<stdio.h>
int main()
{
    char arr[100],arr1[100];
    printf("Enter anything first string : ");
    gets(arr);
    printf("Enter anything second string : ");
    gets(arr1);
    strcat(arr,arr1);
    printf("After concatenation string : %s ",arr);
}
