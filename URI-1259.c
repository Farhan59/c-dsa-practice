#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n],i,j,c=0,d=0,max=0,even[1000],odd[1000],min=0;

    for(i=0; i<n; i++)
        scanf("%d",&a[i]);
    for(i=0; i<n; i++)
    {
        if(a[i]%2==0)
        {
            even[c]=a[i];
            c++;
        }
        else
        {
            odd[d] = a[i];
            d++;
        }
    }
    for(j=0; j<c; j++)
    {
        for(i=j+1; i<c; i++)
        {
            if(even[j]>even[i])
            {
                max = even[j];
                even[j] = even[i];
                even[i] = max;
            }
        }
    }
    for(i=0; i<c; i++)
        printf("%d\n",even[i]);

    for(j=0; j<d; j++)
    {
        for(i=j+1; i<d; i++)
        {
            if(odd[j]>odd[i])
            {
                min = odd[j];
                odd[j] = odd[i];
                odd[i] = min;
            }
        }
    }
    for(i=d-1; i>=0; i--)
        printf("%d\n",odd[i]);
    return 0;
}
