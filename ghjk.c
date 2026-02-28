#include <stdio.h>
int main ()
{
    int num,i,j,k,test,count=0,a=0,b=0,c=0,x=0,y=0,z=0,A=0,B=0,C=0,X=0,Y=0;
    int sum = 0, lowest=100,highest=0;
    float avg;
    printf("How many student attend the exam : ");
    scanf("%d",&num);
    printf("How many test Exam : ");
    scanf("%d",&test);
    float mark[num][test];

    {
        printf("Enter Test 01 student's mark: \n");
        for (i = 0; i < num; i++)
        {
            for (j = 0; j < test; j++)

            {
                printf("Enter %d student  test %d marks : ",i+1,j+1);
                scanf("%f",&mark[i][j]);
            }
            printf("\n");
        }
        for (i = 0; i < num; i++)
        {
            for (j = 0; j < test; j++)
            {

                if (mark[i][j] > highest)
                {
                    highest = mark[i][j];
                }

                if ( mark[i][j]<lowest)
                {
                    lowest = mark[i][j];
                }
            }
        }
        printf("\nLowest mark is : %d\n",lowest);
        printf("Highest mark is : %d\n",highest);

        printf("%24s %6s %8s = %8s","Test01","Test02","Test03","Average");

        for (i = 0; i < num; i++)

        {
            printf("\nstudent number %d:",i+1);
            for (j = 0; j < test; j++)

            {
                printf("%5.0f   ",mark[i][j] );
                sum=sum+mark[i][j];
            }
            avg=sum/3;
            printf("%9.2f",avg);
            sum=0;

        }
    }
    {
        for (i = 0; i < num; i++)
        {
            for (j = 0; j < test; j++)
            {


                {
                    if(1<=mark[i][j]&&mark[i][j]<=9)
                        A++;
                }
                {
                    if(10<=mark[i][j]&&mark[i][j]<=19)
                        a++;
                }
                {
                    if(20<=mark[i][j]&&mark[i][j]<=29)
                        B++;
                }
                {
                    if(30<=mark[i][j]&&mark[i][j]<=39)
                        b++;
                }
                {
                    if(40<=mark[i][j]&&mark[i][j]<=49)
                        C++;
                }
                {
                    if(50<=mark[i][j]&&mark[i][j]<=59)
                        c++;
                }
                {
                    if(60<=mark[i][j]&&mark[i][j]<=69)
                        X++;
                }
                {
                    if(70<=mark[i][j]&&mark[i][j]<=79)
                        x++;
                }
                {
                    if(80<=mark[i][j]&&mark[i][j]<=89)
                        Y++;
                }
                {
                    if(90<=mark[i][j]&&mark[i][j]<=99)
                        y++;
                }
                {
                    if(100==mark[i][j])
                        z++;
                }
            }
        }

    }
    printf("\n0-9    :");
    for(j=1; j<=A; j++)
    {
        printf(" *");
    }
    printf("\n10-19  :");
    for(j=1; j<=a; j++)
    {
        printf(" *");
    }
    printf("\n20-29  :");
    for(j=1; j<=B; j++)
    {
        printf(" *");
    }
    printf("\n30-39  :");
    for(j=1; j<=b; j++)
    {
        printf(" *");
    }
    printf("\n40-49  :");
    for(j=1; j<=C; j++)
    {
        printf(" *");
    }
    printf("\n50-59  :");
    for(j=1; j<=c; j++)
    {
        printf(" *");
    }
    printf("\n60-69  :");
    for(j=1; j<=X; j++)
    {
        printf(" *");
    }
    printf("\n70-79  :");
    for(j=1; j<=x; j++)
    {
        printf(" *");
    }
    printf("\n80-89  :");
    for(j=1; j<=Y; j++)
    {
        printf(" *");
    }
    printf("\n90-99  :");
    for(j=1; j<=y; j++)
    {
        printf(" *");
    }
    printf("\n100    :");
    for(j=1; j<=z; j++)
    {
        printf(" *");
    }
}
