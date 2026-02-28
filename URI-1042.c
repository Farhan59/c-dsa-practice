#include<stdio.h>
int main()
{
    int n[3],i,j,a,x,y,z;
    for(i=0; i<3; i++)
    {
        scanf("%d",&n[i]);
    }
    x=n[0];
    y=n[1];
    z=n[2];
    for(i=0; i<3; i++)
    {
        for(j=i+1; j<3; j++)
        {
            if(n[i]>n[j])
            {
                a=n[i];
                n[i]=n[j];
                n[j]=a;
            }
        }
        printf("%d\n",n[i]);
    }
    printf("\n");
    printf("%d\n%d\n%d\n",x,y,z);
    return 0;
}
