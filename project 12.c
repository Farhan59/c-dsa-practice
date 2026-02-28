#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
int ar[6000][6000];
void main()
{

    printf("\n                          Here we presented adjacency matrix: \n");
    printf("                    ***********************************************");
    function();
}
//here we generate the random function in adjacency matrix
int f(int num)
{
    int n,m;
    srand(time(0));
    for ( n=0; n<num; n++ )
    {
        for ( m=0; m<num; m++ )
        {
            ar[n][m]= rand()%2;
        }
    }
    return 0;
}
int function()
{
    time_t a1,a2;
    double a3;
    a1=clock();
    int num;
    int degree, n,m;
    printf("\n How Many Vertices's you want : ");
    scanf("%d",&num);
    f(num);
//this loop is used for  adjacency matrix
    for( n=0; n<num; n++ )
    {
        for( m=0; m<num; m++ )
        {
            ar[m][n]=ar[n][m];
        }
    }
    //this loop is used for print adjacency matrix
    for( n=0; n<num; n++ )
    {
        for( m=0; m<num; m++ )
        {
            printf("\t%3d",ar[n][m]);
        }
        printf("\n");
    }
    printf("\n Vertex \t\tDegree ");
    int totaldeg=0;
    //we used this for counting the degree and the total degree
    for ( n=0; n<num; n++ )
    {
        degree = 0;
        for ( m=0 ; m<num ; m++ )
        {
            if ( ar[n][m] == 1 )
            {
                degree++;
                totaldeg++;
                if(n==m )
                {
                    degree++;
                    totaldeg++;
                }
            }
        }
        printf("\n%5d\t\t\t%d\n",n,degree);
    }
    printf("\nTotal Degree is: %d\n",totaldeg);
    //this loop is used for counting the edges
    int edge=0;
    for( n=0; n<num; n++ )
    {
        for(m=0; m<num; m++ )
        {
            if(m<=n)
            {
                edge =edge+ ar[n][m];
            }
        }
    }
    printf("Total number of  Edge = %d\n\n", edge);
    //this condition  is used for handshaking theorem
    if( edge*2 == totaldeg )
    {
        printf("\nHandshaking theorem is working\n\n\n\n");
    }
    else
    {
        printf("\nHandshaking theorem is not working\n");
    }
    //end of the condition
    //here we checking the total time
    a2 = clock();
    a3 = (((double)a2 - (double)a1)/1000)*pow(10,9);
    printf("Time is: %lf ns\n",a3);
    return;
}
