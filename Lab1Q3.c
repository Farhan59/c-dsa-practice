#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n>=91 && n<=100)
        printf("Grade is A+");
    else if(n>=81&&n<=90)
        printf("Grade is A");
    else if(n>=71 && n<=80)
        printf("Grade is B");
    else if(n>=61 && n<=70)
        printf("Grade is C");
    else
        printf("Fail!");
}

