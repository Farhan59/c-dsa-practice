#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int stack[MAX],top=-1;
int full()
{
    if(top==MAX-1)
        return 1;
    else
        return 0;
}

int empty()
{
    if(top==-1)
        return 1;
    else
        return 0;
}

void push(int data)
{
    if(full())
    {
        printf("Overflow");
        exit(1);
    }
    top++;
    stack[top] = data;
}

int pop()
{
    int v;
    if(empty())
    {
        printf("Underflow");
        exit(1);
    }
    v = stack[top];
    top--;
    return v;
}
void d2b(int n)
{
    while(n!=0)
    {
        push(n%2);
        n = n/2;
    }
}
void print()
{
    if(empty())
    {
        printf("Underflow");
        exit(1);
    }
    while(!empty())
    {
        printf("%d",pop());
    }
}

int main()
{
    int d;
    printf("Enter the decimal number:");
    scanf("%d",&d);
    d2b(d);
    print();
    getch();
    return 0;
}
