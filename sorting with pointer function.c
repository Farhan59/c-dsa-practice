
#include<stdio.h>
sort(int *srt,int n);
int main()
{
    int n;
    printf("Enter how much value you input: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        printf("%d - number value :",i+1);
        scanf("%d",&arr[i]);
    }
    sort(arr,n);
}
sort(int *srt,int n)
{
    int i,j,temp;
    for( i=0; i<n; i++)
    {
        for( j=0; j<n; j++)
        {
            if(*(srt+i)> *(srt+j))
            {
                temp= *(srt+i);
                *(srt+i)= *(srt+j);
                *(srt+j)=temp;
            }
        }
    }
    printf("After sorting:");
    for( i=0; i<n; i++)
    {
        printf("%d ", *(srt+i));
    }
}
