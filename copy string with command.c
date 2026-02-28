#include<stdio.h>
int main()
{
    char arr[100],arr1[100];
    printf("Enter any string : ");
    gets(arr);
    strcpy(arr1,arr);
    printf("After copy string : %s ",arr1);
}
