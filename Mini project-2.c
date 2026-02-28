#include<stdio.h> //header files
#include<math.h>
#include<stdlib.h>
#include<time.h>
int adj_mat [10000][10000];


int main()
{
    int i,j,number,degreeA,degreeB,edge=0,sum=0; //variable declaration
    double total_time;
    printf("\n Enter the Numb of Vertices: ");//input
    scanf("%d",&number);

    int a=clock();
    for(i=0; i<number; i++)//adj matrix generate
    {
        for(j=0; j<number; j++)
        {
            adj_mat[i][j]=rand()%2;
            if(adj_mat[i][j]==1&&i!=j)
            {
                adj_mat[j][i]=1;
            }
            else if(adj_mat[i][j]==0&&i!=j)
            {
                adj_mat[j][i]=0;
            }
            else if(i==j)
            {
                adj_mat[j][i]=0;//diagonal element
            }
        }
    }

    for(i=0; i<number; i++)
    {
        degreeA=0;
        degreeB=0;
        for(j=0; j<number; j++)
        {
            if(adj_mat[i][j]==1)
            {
                degreeA++;
            }
            if(i==j&&adj_mat[i][j]==1)
            {
                degreeB++;
            }
            if(adj_mat[i][j]==1&&i>=j) //counting edge
            {
                edge++;
            }
        }
        sum+=degreeA+degreeB;
    }
    printf("\n\n\n\n The Total Degrees is: %d",sum);//print sum
    printf("\n The Total edge is: %d\n\n",edge);//print edge
    printf("\n The Number of edge is=(Sum of degree/2)=(%d/2)=%d\n",sum,sum/2);// handshaking theorem
    printf("\n So the handshaking theorem is proved\n\n");
    int b =clock();
    total_time=((double)(b-a)/CLOCKS_PER_SEC)*pow(10,9);// counting the computational time
    printf(" Computational time is : %1f ns \n\n\n\n\n",total_time);
    printf("\n");
}

