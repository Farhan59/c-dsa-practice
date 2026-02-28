#include<stdio.h>
int main()
{
    int a[100],i,j,b=0,c,fr[100]= {0};
    while(a[b]!=-1)
    {
        b++;
        printf("Element - %d: ",b);
        scanf("%d",&a[b]);
    }
    for(i=0; i<b; i++)
    {
        c=1;
        for(j=i+1; j<b; j++)
        {
            if(a[i]==a[j])
            {
                c++;
                fr[j]=-1;
            }
            if(fr[i]!=-1)
                fr[i]=c;
        }

    }
    printf("\nThe frequency of all off array:\n");
    for(i=0; i<b; i++)
        if(fr[i]!=-1)
            printf("\n%d occurs %d times \n",a[i],fr[i]);
}
