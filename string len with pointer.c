
#include<stdio.h>
int len(char *);
int main()
{
    char arr[50];
    int r;
    printf("enter first string : ");
    gets(arr);
    r=len(arr);
    printf("the length is string :%d ",r);

}
len(char *s)
{
    int c=0;
    while(*s!='\0')
        {
            c++;
            s++;
        }


    return c;
}
