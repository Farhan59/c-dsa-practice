#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>
int matrix[5000][5000];
int main()
{
    int i,j,vertex,totalin=0,totalout=0,inDegree,outDegree;

    printf("Enter the number of vertices: ");
    scanf("%d",&vertex);
    srand(time(NULL));

    double time=clock();
//Generating Graph
    for(i=0; i<vertex; i++)
        for(j=0; j<vertex; j++)
        {
            if(i<=j)
            {
                matrix[i][j]=rand()%2;
                matrix[j][i]=matrix[i][j];
            }
        }

//Printing degree
    printf("\n\n Vertex InDegree OutDegree");
    for(i=0; i<vertex; i++)
    {
        inDegree=outDegree=0;
        for(j=0; j<vertex; j++)
        {
            if(matrix[i][j]==1)
            {
                inDegree++;
                totalin++;
            }
            if(matrix[j][i]==1)
            {
                outDegree++;
                totalout++;
            }
        }
        printf("\n%5d %7d %7d",i+1,inDegree,outDegree);
    }
    printf("\n\nTotal In Degree is =  %3d\n and Out Degree is =  %3d\n",totalin,totalout);

    printf("\n\nTime taken execute is:%f\n",(clock()-time));
}

