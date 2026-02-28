#include<stdio.h>
int main()
{
    char s[6];
    s[0] = 'F';
    s[1] = 'A';
    s[2] = 'R';
    s[3] = 'H';
    s[4] = 'A';
    s[5] = 'N';
    s[6] = '\0';
    printf(" Name is %s\n\n",s);
    char a[7] = {'f','a','r','h','a','n','\0'};
    printf("My name is %s",a);
    char v[7] = "Farhan";
    printf("\n\nName %s",v);
    getch();
}
