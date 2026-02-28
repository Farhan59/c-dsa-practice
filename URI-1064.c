#include<stdio.h>
int main()
{
    int c=0,i;
    float A[5];
    double avg=0,sum=0;
    for(i=0; i<6; i++)
    {
        scanf("%f",&A[i]);
    }
    for(i=0; i<=5; i++)
    {
        if(A[i]>0)
        {
            c+=1;
            sum+=A[i];
        }
    }
    avg=sum/c;
    printf("%d valores positivos\n%.1f\n",c,avg);
    return 0;
}
