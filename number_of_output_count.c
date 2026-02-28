#include<stdio.h>
int main()
{
    int N, count=0, count1=0;
    scanf("%d",&N);

    for(int i=1; i<=N; i=i+1)
    {
        count1+=1;
        for(int j=1; j<=N; j=j*2)
        {
            count+=1;
            printf("%d. Hello World\n",count);
        }
    }
    printf("Total iterations: %d\n", count);
    printf("Total iterations outer loop: %d\n", count1);

}
