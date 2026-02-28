#include<stdio.h>
int main()
{
    int n,j=0,i,r[100];
    float a[100],max=0;
    scanf("%d",&n);
    for(i=0; i<n; i++)
        scanf("%d %f",&r[i],&a[i]);
    for(i=0; i<n; i++)
    {
        if(a[i]>max)
        {
            max = a[i];
            j = i;
        }
    }
    if(max<8)
        printf("Minimum note not reached\n");
    else
        printf("%d\n",r[j]);
    return 0;
}
