#include<stdio.h>
int main()
{
    int h,f,t,ten,five,two,m100,m50,m25,m10,m5,m1;
    double m,N,MOEDAS;
    scanf("%lf",&N);
    h=N/100;
    f=(N-h*100)/50;
    t=(N-(h*100+f*50))/20;
    ten=(N-(h*100+f*50+t*20))/10;
    five=(N-(h*100+f*50+t*20+ten*10))/5;
    two=(N-(h*100+f*50+t*20+ten*10+five*5))/2;
    MOEDAS=N-(h*100+f*50+t*20+ten*10+five*5+two*2);
    m=MOEDAS*100;
    m100=(int)(m/100);
    m50=(m-m100*100)/50;
    m25=(m-(m100*100+m50*50))/25;
    m10=(m-(m100*100+m50*50+m25*25))/10;
    m5=(m-(m100*100+m50*50+m25*25+m10*10))/5;
    m1=(m-(m100*100+m50*50+m25*25+m10*10+m5*5))/1;
    printf("NOTAS:\n%d nota(s) de R$ 100.00\n%d nota(s) de R$ 50.00\n%d nota(s) de R$ 20.00\n",h,f,t);
    printf("%d nota(s) de R$ 10.00\n%d nota(s) de R$ 5.00\n%d nota(s) de R$ 2.00\n",ten,five,two);
    printf("MOEDAS:\n");
    printf("%d moeda(s) de R$ 1.00\n%d moeda(s) de R$ 0.50\n%d moeda(s) de R$ 0.25\n",m100,m50,m25);
    printf("%d moeda(s) de R$ 0.10\n%d moeda(s) de R$ 0.05\n%d moeda(s) de R$ 0.01\n",m10,m5,m1);
    return 0;
}

