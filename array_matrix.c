#include<stdio.h>
#include<conio.h>
int main()
{
    int A[3][3],B[3][3],i,j,k,c[3][3],sum=0;
    printf("\n\tEnter First Matrix A(3*3):\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    printf("\n\n\tEnter Second Matrix B(3*3):\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d",&B[i][j]);
        }
    }
    printf("\n\n\tFirst Matrix is A(3*3):\n\n");
    for(i=0; i<3; i++)
    {
        printf("\t");
        for(j=0; j<3; j++)
        {
            printf(" %5d ",A[i][j]);
        }
        printf("\n");
    }
    printf("\n\n\tSecond Matrix is B(3*3):\n\n");
    for(i=0; i<3; i++)
    {
        printf("\t");

        for(j=0; j<3; j++)
        {
            printf(" %5d ",B[i][j]);
        }
        printf("\n");
    }
    printf("\n\n\tAddition of A and B is :\n\n");
    for(i=0; i<3; i++)
    {
        printf("\t");

        for(j=0; j<3; j++)
        {
            printf(" %5d ",A[i][j]+B[i][j]);
        }
        printf("\n");
    }
    printf("\n\n\tSubtraction of A and B is :\n\n");
    for(i=0; i<3; i++)
    {
        printf("\t");

        for(j=0; j<3; j++)
        {
            printf(" %5d ",A[i][j]-B[i][j]);
        }
        printf("\n");
    }
    printf("\n\n\tMultiplication of A and B is :\n\n");
    for(i=0; i<3; i++)
    {
        printf("\t");

        for(j=0; j<3; j++)
        {
            for(k=0; k<3; k++)
            {
                sum+=A[i][k]*B[k][j];
            }
            c[i][j]=sum;
            printf(" %5d ",c[i][j]);
        }
        printf("\n");
    }
    getch();
}
