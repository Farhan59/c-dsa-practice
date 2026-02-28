#include<stdio.h>
int main()
{
    int N,h,f,t,ten,five,two,one;
    scanf("%d",&N);
    h=N/100;
    f=(N-h*100)/50;
    t=(N-(h*100+f*50))/20;
    ten=(N-(h*100+f*50+t*20))/10;
    five=(N-(h*100+f*50+t*20+ten*10))/5;
    two=(N-(h*100+f*50+t*20+ten*10+five*5))/2;
    one=(N-(h*100+f*50+t*20+ten*10+five*5+two*2))/1;
    printf("%d\n%d nota(s) de R$ 100,00\n"
           "%d nota(s) de R$ 50,00\n"
           "%d nota(s) de R$ 20,00\n"
           "%d nota(s) de R$ 10,00\n"
           "%d nota(s) de R$ 5,00\n"
           "%d nota(s) de R$ 2,00\n"
           "%d nota(s) de R$ 1,00\n",N,h,f,t,ten,five,two,one);
    return 0;
}
