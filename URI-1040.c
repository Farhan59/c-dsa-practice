#include<stdio.h>
int main()
{
    float N1,N2,N3,N4,N5;
    double sum, avg,sum2,avg2;
    scanf("%f %f %f %f",&N1,&N2,&N3,&N4);
    sum=(N1*2)+(N2*3)+(N3*4)+(N4*1);
    avg=sum/10;
    printf("Media: %.1lf\n",avg);
    if(avg>=7.0)
    {
        printf("Aluno aprovado.\n");
    }
    else if(avg>=5.0)
    {
        printf("Aluno em exame.\n");
        scanf("%f",&N5);
        printf("Nota do esame: %.1f\n",N5);
        sum2=avg+N5;
        avg2=sum2/2.0;
        if(avg2 >= 5.0)
        {
            printf("Aluno aprovado.\n");
        }
        else
        {
            printf("Aluno reprovado.\n");
        }
        printf("Media final: %.1lf\n",avg2);
    }
    else
    {
        printf("Aluno reprovado.\n");
    }
    return 0;
}
