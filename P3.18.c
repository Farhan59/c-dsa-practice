#include <stdio.h>
int main()
{
    float a,bb,t,tc,cl,balance;
    printf("Enter account number(-1 to end):");
    scanf("%f",&a);
    printf("Enter beginning balance:");
    scanf("%f",&bb);
    printf("Enter total charges:");
    scanf("%f",&t);
    printf("Enter total credits:");
    scanf("%f",&tc);
    printf("Enter credit limit:");
    scanf("%f",&cl);
    balance=bb+t-tc;
    if(a!=-1)
    {
        printf("\n\n\n");
        printf("Account:%.2f\n",a);
        printf("Credit limit:%.2f\n",cl);
        printf("Balance:%.2f\n",balance);
        printf("Credit Limit Exceeded.\n");
    }

}
