#include<stdio.h>
#include<stdlib.h>
struct s
{
    int a[12];
    float d;

};
int main()
{
    struct s d;
    printf("%d",sizeof(d));
    getch();
}

