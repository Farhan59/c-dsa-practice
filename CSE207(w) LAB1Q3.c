#include<stdio.h>
int main()
{
    int mat1[100][100],mat2[100][100],multiply[100][100];
    int row_size1,colunm_size1,row_size2,colunm_size2;
    int j,i,k,n;

    //get input first matrix
    printf("Enter first matrix Row and Column number : ");
    scanf("%d %d",&row_size1,&colunm_size1);
    printf("Enter %d * %d matrix elements : \n",row_size1,colunm_size1);
    for(i=0; i<row_size1; i++)
    {
        for(j=0; j<colunm_size1; j++)
        {
            scanf("%d",&mat1[i][j]);
        }
    }


    // get input second matrix
    printf("Enter second matrix Row and Column number : ");
    scanf("%d %d",&row_size2,&colunm_size2);
    printf("Enter %d * %d matrix elements : \n",row_size2,colunm_size2);
    for(i=0; i<row_size2; i++)
    {
        for(j=0; j<colunm_size2; j++)
        {
            scanf("%d",&mat2[i][j]);
        }
    }

    //display first matrix
    printf("\n\tYour first matrix : \n\n");
    for(i=0; i<row_size1; i++)
    {
        for(j=0; j<colunm_size1; j++)
        {
            printf("%d\t",mat1[i][j]);
        }
        printf("\n");
    }

    //display second matrix
    printf("\n\tYour second matrix : \n\n");
    for(i=0; i<row_size2; i++)
    {
        for(j=0; j<colunm_size2; j++)
        {
            printf("%d\t",mat2[i][j]);
        }
        printf("\n");
    }

    //add, subtract, multiply operations
    while(1)
    {
        printf("\n1 for addition\n2 for subtraction\n3 for multiplication\n4 Exit\n\nEnter your choice: \n");
        scanf("%d",&n);
        if(n==4)
        {
            printf("Exit!\nOperation ended!");
            break;
        }
        if(n==1)
        {
            if(row_size1==row_size2 && colunm_size1==colunm_size2)
            {
                printf("First and Second matrix addition is : \n");
                for(i=0; i<row_size1; i++)
                {
                    for(j=0; j<colunm_size1; j++)
                    {
                        printf("%d\t",mat1[i][j]+mat2[i][j]);
                    }
                    printf("\n");
                }
            }
            else
                printf("\n\tAddition not possible!\nBecause mat1[%d][%d] and mat2[%d][%d] order not same\n\n",row_size1,colunm_size1,row_size2,colunm_size2);
        }
        if(n==2)
        {
            if(row_size1==row_size2 && colunm_size1==colunm_size2)
            {
                printf("First and Second matrix subtraction is : \n");
                for(i=0; i<row_size1; i++)
                {
                    for(j=0; j<colunm_size1; j++)
                    {
                        printf("%d\t",mat1[i][j]-mat2[i][j]);
                    }
                    printf("\n");
                }
            }
            else
                printf("\n\tAddition not possible!\nBecause mat1[%d][%d] and mat2[%d][%d] order not same\n\n",row_size1,colunm_size1,row_size2,colunm_size2);

        }
        if(n==3)
        {
            if(colunm_size1==row_size2)
            {

                for(i=0; i<row_size1; i++)
                {
                    for(j=0; j<colunm_size2; j++)
                    {
                        multiply[i][j]=0;
                        for(k=0; k<colunm_size2; k++)
                        {
                            multiply[i][j]+=mat1[i][k]*mat2[k][j];
                        }
                    }
                }
//for printing result
                printf("\n\tFirst and second matrix multiplication is : \n");
                for(i=0; i<row_size1; i++)
                {
                    for(j=0; j<colunm_size2; j++)
                    {
                        printf("%d\t",multiply[i][j]);
                    }
                    printf("\n");
                }
            }
            else
                printf("\n\tMatrix multiplication not possible!\nBecause first matrix row size not equal second matrix column size. \n\n");
        }
    }
    getch();
}
