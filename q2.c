#include<stdio.h>
void main()
{
    int num[10],sum=0,n=0,h,l;
    int j,a;
    float avg;
    printf("The Grade are :");
    printf("\n\n.........................\n\n");
    for(n=1; n<=10; n++)
    {
        printf("\nStudent %d:",n);
        scanf("%d",&num[n]);
    }
    for(n=1; n<=10; n++)
    {
        sum=sum+num[n];
        avg=(float)sum/10;
    }
    printf("\n\n\nClass Average:%2f\n",avg);
    l=num[0];
    h=num[0];
    for(n=0; n<10; n++)
    {
        if(num[n]<l)
        {
            l=num[n];
        }
        if(num[n]>h)
        {
            h=num[n];
        }
    }
    printf("Lowest number is %d\n",l);
    printf("Highest number is %d\n",h);
    printf("\nGrade Distribution:\n");
    for(j=0; j<=100; j++)
    {
        if(j==100)
        {
            printf("%5d: ",j);
        }
        else if(j==0||j%10==0)
        {
            printf("%2d-%2d: ",j,j+9);
        }
        for(n=0; n<10; n++)
        {
            if(num[n]==j)
            {
                printf("*");
            }
        }
        if((j+1)%10==0)
        {
            printf("\n");
        }
    }
}
