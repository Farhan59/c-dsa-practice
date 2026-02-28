#include<stdio.h>
int main()
{
    int n,i,j,a[9][9],c,q=0,b[q],d,w,y,z,e=0,u,v;
    scanf("%d",&n);
    while(n>0)
    {
        u=0;
        d=0;
        e++;
        v=0;
        w=y=z=0;
        for(i=0; i<9; i++)
            for(j=0; j<9; j++)
                scanf("%d",&a[i][j]);
        for(i=0; i<3; i++)
            for(j=0; j<3; j++)
                w+=a[i][j];
        for(i=3; i<6; i++)
            for(j=3; j<6; j++)
                y+=a[i][j];
        for(i=6; i<9; i++)
            for(j=6; j<9; j++)
                z+=a[i][j];

        for(i=0; i<9; i++)
        {
            c=0;
            for(j=0; j<9; j++)
            {
                c+=a[i][j];
            }
            b[q++]=c;
        }
        for(i=0; i<9; i++)
        {
            if(b[i]==45)
                d++;
        }

        //printf("%d\n%d\n",d,w);
        printf("Instancia %d\n",e);
        if(d==9 && w==45 && y==45 && z==45)
            printf("SIM\n");
        else
            printf("NAO\n");
        w=0;
        n--;
    }
    return 0;
}
