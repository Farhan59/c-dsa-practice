#include<stdio.h>
main()
{
    char name[100];
    printf("Enter any name : ");
    gets(name);
    int i = 0,count = 0;
    int l = strlen(name);
    /*while(name[i]!='\0')
    {
        if(name[i]=='0')
        {
            continue;
        }
        else
        {
            count++;
        }
        i++;
    }
    printf("Length of %s name is %d",name,count);*/
    printf("%d",l);
    getch();
}
