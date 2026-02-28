#include<stdio.h>
int main()
{
    int a;
    printf(" Input the password: ");
    scanf("%d",&a);
    if(a==1234)
    {
        printf(" \nCorrect password\n");
    }
    else
    {
        printf(" \nIncorrect password\n");
    }
}
