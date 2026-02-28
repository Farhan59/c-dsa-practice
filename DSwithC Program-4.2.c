#include<stdio.h>
int main()
{
    int AUTO[60],i,offset = 1932,c=0;
    printf("\n\nArray AUTO goes like this : \n\n");
    for(i=0; i<1000; i++)
    {
        int a = i+offset;
        if(a<=1984)
        {
            printf("AUTO[%d]  ",a);
            c++;
        }
    }
    printf("\n\n\t.....and so on! (Total %d years)",c);
    getch();
}
