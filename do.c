#include <stdio.h>
int main()
{
    int i, j,size, count=1,x;
    printf("Enter size of the array : ");
    scanf("%d",&size);
    int arr[size];
    int store[size];
    for(i=0; i<size; i++)
    {
        printf("element-%d: ",i);
        scanf("%d", &arr[i]);
    }
    for(i=0; i<size; i++)
    {
        for(j=i+1; j<size; j++)
        {
            if(arr[i] == arr[j])
            {
                store[j]=0;
                count++;
            }
            if(store[i]!=0)
            {
                store[i] = count;
            }
        }
    }
    for(i=0; i<size; i++)
    {
        if(store[i]!=0)
        {
            printf("%d number %d times\n", arr[i], store[i]);
        }
    }
}
