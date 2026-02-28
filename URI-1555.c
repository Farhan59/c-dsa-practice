#include<stdio.h>
#include<math.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N)
    {
        int x,y;
        scanf("%d %d",&x,&y);
        int c[3],l;
        c[0]=(pow(3*x,2))+(pow(y,2));
        c[1]=2*(pow(x,2))+(pow(5*y,2));
        c[2]=-(100*x)+(pow(y,3));
        l=c[0];
        int i;
        for(i=1; i<3; i++)
        {
            if(c[i]>l)
                l=c[i];
        }
        if(l==c[0])
            printf("Rafael ganhou\n");
        else if(l==c[1])
            printf("Beto ganhou\n");
        else if(l==c[2])
            printf("Carlos ganhou\n");
        N--;
    }
    return 0;
}
