#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,j,s,b;
    while(scanf("%d", &n) == 1)
    {
        // b = false;
        b=0;
        i = 0;
        j = sqrt(n);
        while(j >= i)
        {
            s = pow(i,2) + pow(j,2);
            if(s == n)
            {
                b++;
                break;
            }
            else if(s < n)
            {
                i++;
            }
            else
            {
                j--;
            }
        }
        if(b>0)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}

