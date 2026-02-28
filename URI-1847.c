#include <stdio.h>
int main()
{
    int A,B,C;
    scanf("%d %d %d",&A,&B,&C);
    if(A>B)
    {
        if(B>C)
        {
            if((B-C)<(A-B))
            {
                printf(":)\n");
            }
            else
            {
                printf(":(\n");
            }
        }
        else
        {
            printf(":)\n");
        }
    }
    else if(B>A)
    {
        if(C>B)
        {
            if((C-B)<(B-A))
            {
                printf(":(\n");
            }
            else
            {
                printf(":)\n");
            }
        }
        else
        {
            printf(":(\n");
        }
    }
    else if(C>B)
    {
        printf(":)\n");
    }
    else
    {
        printf(":(\n");
    }
    return 0;
}
