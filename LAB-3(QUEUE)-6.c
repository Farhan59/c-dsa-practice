#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int queue[MAX],f=-1,r=-1;
int enq();
int deq();
int display();
int deletenegative();

int main()
{
    int n,i;
    printf("\nEnter the number of elements: ");
    scanf("%d",&n);
    printf("\n\n");
    for(i=1; i<=n; i++)
        enq();
        printf("\n");
    display();
    printf("\n\nAfter deleting negative values: \n");
    deletenegative();
    display();
    getch();
    return 0;
}


int enq()
{
    int val;
    if(r==MAX-1)
    {
        printf("Queue FULL");
        return;
    }
    else if(f == -1 && r == -1)
        f=r=0;
    else
        r=r+1;
    printf("Input the Value: ");
    scanf("%d",&val);
    queue[r]=val;
}


int deq()
{
    if(f==-1)
    {
        printf("UNDERFLOW");
        return;
    }
    if(f ==r)
        f=r=-1;
    else
        f=f+1;
}


int deletenegative()
{
    int i;
    if(f ==-1)
        printf("QUEUE EMPTY\n");
    else
    {
        for(i=f; i<=r;)
        {
            if(queue[i] <0)
            {
                if(i==f)
                {
                    deq();
                    i=i+1;
                }
                else
                {
                    move(i);
                    r=r-1;
                    i=i-1;
                }
            }
            else
                i=i+1;
        }
    }
}



int display()
{
    int i;
    if(f ==-1)
        printf("QUEUE EMPTY\n");
    else
    {
        for(i=f; i<=r; i++)
            printf("%d\t",queue[i]);
    }
}

int move(int i)
{
    for( ; i<r; i++)
        queue[i]=queue[i+1];

}

