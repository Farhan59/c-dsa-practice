#include<stdio.h>
int main()
{
    int a,h,f,t,ten,five,two,one;
    printf(" Input the amount: ");
    scanf("%d",&a);
    h=a/100;
    f=(a-h*100)/50;
    t=(a-(h*100+f*50))/20;
    ten=(a-(h*100+f*50+t*20))/10;
    five=(a-(h*100+f*50+t*20+ten*10))/5;
    two=(a-(h*100+f*50+t*20+ten*10+five*5))/2;
    one=(a-(h*100+f*50+t*20+ten*10+five*5+two*2))/1;
    printf("There are:\n%d Note(s) of 100.00\n%d Note(s) of 50.00\n%d Note(s) of 20.00\n%d Note(s) of 10.00\n%d Note(s) of 5.00\n%d Note(s) of 2.00\n%d Note(s) of 1.00",h,f,t,ten,five,two,one);
}
