#include<stdio.h>
int main()
{
    int n,x,i;
    printf("How many Array want to insert?\n");
    scanf("%d",&n);
    int A[n];
    for(i=0; i<n; i++)
    {
        scanf("%d",&A[i]);
    }
    printf("\nInput array are :\n");
    for(i=0; i<n; i++)
    {
        printf("%d\t",A[i]);
    }
    printf("\nWhich array want to search?\n");
    scanf("%d",&x);
    for(i=0; i<n; i++)
    {
        if(A[i]==x)
        {
            printf("%d",i);
            break;
        }
    }
    getch();
}

