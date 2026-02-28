#include<stdio.h>
#include<conio.h>
int main()
{
    int p,q,i,n;
    printf("Input number of lines: ");
    scanf("%d",&p);
    printf("Number of characters in a line: ");
    scanf("%d",&q);
    for(i=1,n=1;i<=p*q && n<=p;i++,n++)
    {

        if(n*q==i)
        {
            printf(" %d\n",i);
        }
        else
        {
            printf("%d ",i);
        }
    }
    getch();
}
