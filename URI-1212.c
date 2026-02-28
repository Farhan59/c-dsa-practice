#include<stdio.h>
int main()
{
    int x,y,a,b;
    while(1)
    {
        scanf("%d %d",&x,&y);
        if(x==0 && y==0)
            break;
        int c = 0;
        while(x>0 && y>0)
        {
            a= x-(x/10)*10;
            b= y-(y/10)*10;
            if((a+b)>=10)
            {
                c++;
            }
            x = x/10;
            y= y/10;
        }
        if(c==0)
            printf("No carry operation.\n");
        else
            printf("%d carry operations.\n",c);
    }
    return 0;
}
