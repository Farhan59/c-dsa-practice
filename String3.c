#include<stdio.h>
#include<conio.h>
int main()
{
    char a[164] = "Farhan Rabby";
    int i = 0,c=0;
    while(a[i]!= '\0')
    {
        printf("%c\n",a[i]);
        if(a[i]!= 32)
        {
            c++;
        }
        i++;
    }
    printf("%d",c);
    getch();
}
