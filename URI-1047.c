#include <stdio.h>
int main()
{
    int h1,h2,m1,m2,dh,dm;
    scanf("%d %d %d %d",&h1,&m1,&h2,&m2);
    dh = h2 - h1;
    if (dh < 0)
    {
        dh = 24 + (h2 - h1);
    }
    dm = m2 - m1;
    if (dm < 0)
    {
        dm = 60 + (m2 - m1);
        dh--;
    }
    if (h1 == h2 && m1 == m2)
    {
        printf("O JOGO DUROU 24 HORA(S) E 0 MINUTO(S)\n");
    }
    else if(dh<0)
    {
        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n",(24+dh),dm);
    }
    else
    {
        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n",dh,dm);
    }
    return 0;
}
