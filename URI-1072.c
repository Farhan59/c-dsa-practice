#include<stdio.h>
int main()
{
    int N,i;
    scanf("%d",&N);
    int X[N], in=0,out=0;
    for(i=0; i<N; i++)
    {
        scanf("%d",&X[i]);
    }
    for(i=0; i<N; i++)
    {
        if(X[i]>=10 && X[i]<=20)
        {
            in++;
        }
        else
        {
            out++;
        }
    }
    printf("%d in\n%d out\n",in,out);
    return 0;
}
