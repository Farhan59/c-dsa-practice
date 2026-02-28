#include<stdio.h>
#include<string.h>
int main()
{
    char str1[30], str2[30];
    int i;
    printf("Enter first String :");
    gets(str1);
    printf("\nEnter Second String :");
    gets(str2);
    i = 0;
    while (str1[i] == str2[i] && str1[i] != '\0')

        i++;
        if (str1[i] > str2[i])
            printf("\nString one is large \n");

        else if (str1[i] < str2[i])
            printf("\nString two is large\n");
        else
            printf("\nEqual\n");

}
