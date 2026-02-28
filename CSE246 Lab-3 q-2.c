#include<stdio.h>
#include<time.h>
int main()
{
    int n, a[100];
    srand(time(0));
    for(int i =0; i<15 ; i++)
    {
        a[i] = rand()%1000;
        printf(" %d ",a[i]);
    }
    printf("\n\n sorted value : \n\n");
    quicksort(a, 0, 14);
    for(int i =0; i<15 ; i++)
    {
        printf(" %d ",a[i]);
    }
    getch();
    return 0;
}
int partition(int a[],int p, int r)
{
    int x = a[r];
    int i =p-1;
    for(int j=p; j<=r-1; j++)
    {
        if(a[j]<=x)
        {
            i++;
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    i++;
    int temp = a[r];
    a[r] = a[i];
    a[i] = temp;
    return i;
}
void quicksort(int a[], int p, int r)
{
    if(p<r)
    {
        int q = partition(a,p,r);
        quicksort(a, p, q-1);
        quicksort(a, q+1, r);
    }
}
