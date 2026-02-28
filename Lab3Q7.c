#include<stdio.h>
int main()
{
    int n;
    printf("Enter an integer from 1 to 5:");
    scanf("%d",&n);
    switch(n)
    {
    case 1:
        printf("Alphabet A");
        break;
    case 2:
        printf("Alphabet B");
    case 3:
        printf("Alphabet C");
        break;
    case 4:
        printf("Alphabet D");
        break;
    case 5:
        printf("Alphabet E");
        break;
    }
}
