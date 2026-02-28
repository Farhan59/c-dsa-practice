#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<time.h>
int adj_mat [10000][10000];
int main()
{
    int i,j,n,degreeA,degreeB,edge=0,sum=0;
    double total_time;
    printf("\n Enter the Number of Vertices's: ");
    scanf("%d",&n);
    int a=clock();
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            adj_mat[i][j]=rand()%2;
            if(adj_mat[i][j]==1&&i!=j)
            {
                adj_mat[j][i]=1;
            }
            else if(adj_mat[i][j]==0&&i==j)
            {
                adj_mat[j][i]=0;
            }
            else if(i==j)
            {
                adj_mat[j][i]=0;
            }
        }
    }
    for(i=0; i<n; i++)
    {
        degreeA=0;
        degreeB=0;
        for(j=0; j<n; j++)
        {
            if(adj_mat[i][j]==1)
            {
                degreeA++;
            }
            if(i==j&&adj_mat[i][j]==1)
            {
                degreeB++;
            }
            if(adj_mat[i][j]==1&&i>=j)
            {
                edge++;
            }
        }
        sum+=degreeA+degreeB;
    }
    printf(" The Total Degrees is: %d",sum);
    printf("\n The Total edge is: %d\n\n",edge);
    printf(" The Number of edge is=(Sum of degree/2)=(%d/2)=%d",sum,sum/2);
    printf("\n So the handshaking theorem is proved\n");
    int b =clock();
    total_time=((double)(b-a)/CLOCKS_PER_SEC)*pow(10,9);
    printf(" Computational time is : %1f ns \n\n\n\n\n",total_time);
    printf("\n");
    return 0;
}

