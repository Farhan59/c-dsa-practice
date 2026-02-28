#include <stdio.h>
int main()
{
    int n1,n2;
    printf("Enter two integer,\ni will tell you the relationship they satisfy:");
    scanf("%d%d",&n1,&n2);
    if(n1==n2)
    {
        printf("%d is equal to %d",n1,n2);
    }
    else if(n1>n2)
    {
        printf("%d is bigger than %d",n1,n2);
    }
    else
    {
        printf("%d is less than %d",n1,n2);
    }

}
