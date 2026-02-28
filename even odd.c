#include<stdio.h>
int main()
{
    int i,n, even[101];
    for(i=0; i<101; i++)
    {
        even[i] = 0;
    }
    for(i=0; i<101; i+=2)
    {
        even[i] = 1;
    }
    scanf("%d",&n);
    if(even[n])
    {
        printf("%d number in even\n",n);
    }
    else
    {
        printf("%d number is odd\n",n);
    }
}
