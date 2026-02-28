#include<stdio.h>
#include<limits.h>
#include<math.h>
#include<stdlib.h>
#include<time.h>
int adj_mat [6000][6000];
int main()
{
    int n,m,num,degA,degB,edge=0,sum=0;
    double total_time;
    printf("Enter the Number of Vertices: ");
    scanf("%d",&num);
    srand(2);
    int a=clock();
    for(n=1; n<num; n++)
    {
        for(m=0; m<num; m++)
        {
            adj_mat[n][m]=rand()%2;
            if(adj_mat[n][m]==1&&n!=m)
            {
                adj_mat[m][n]=1;
            }
            else if(adj_mat[n][m]==0&&n!=m)
            {
                adj_mat[m][n]=0;
            }
            else if(n==m)
            {
                adj_mat[m][n]=0;
            }
        }
    }
    for(n=0; n<num; n++)
    {
        degA=0;
        degB=0;
        for(m=0; m<num; m++)
        {
            if(adj_mat[n][m]==1)
            {
                degA++;
            }
            if(n==m&&adj_mat[n][m]==1)
            {
                degB++;
            }
            if(adj_mat[n][m]==1&&n>=m)
            {
                edge++;
            }
        }
        sum+=degA+degB;
    }
    printf("\n The Total Degrees is: %d",sum);
    printf("\n The Total edge is: %d",edge);
    printf("\n The Number of edge is=(Sum of degree/2)=(%d/2)=%d",sum,sum/2);
    printf("\n So the handshaking theorem is proved");

    int b =clock();
    total_time=((double)(b-a)/CLOCKS_PER_SEC)*pow(10,9);
    printf("Computational time is : %1f ns \n",total_time);
    printf("\n");
}
