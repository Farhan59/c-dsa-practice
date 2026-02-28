#include<stdio.h>
int main()
{
    int a[100],i,h,p;
    for(i=0; i<100; i++)
    {
        scanf("%d",&a[i]);
    }
    h=a[0];
    for(i=0; i<100; i++)
    {
        if(h<a[i])
        {
            h=a[i];
            p=i+1;
        }
    }
    printf("%d\n%d\n",h,p);
    return 0;
}
