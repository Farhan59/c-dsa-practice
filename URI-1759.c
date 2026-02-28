#include<stdio.h>
int main()
{
    int N, i;
    scanf("%d",&N);
    for(i=0; i<N-1; i++)
    {
        printf("Ho ");
        if(i==N-2)
        {
            printf("Ho!\n");
        }
    }
    return 0;
}
