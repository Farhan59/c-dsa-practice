#include <stdio.h>
#define SIZE 5

void enQueue(int);
void deQueue();
void display();
int items[SIZE], front =-1, rear =-1;

int main()
{
    dequeue();
    enqueue(7);
    enqueue(11);
    enqueue(13);
    enqueue(17);
    enqueue(23);
    enqueue(29);
    display();
    dequeue();
    display();
    getch();
    return 0;
}


//Exercise 1: Create Queue (Enqueue)

int enqueue(int value)
{
    if (rear == SIZE - 1)
        printf("\n\n\tQueue is Full\n");
    else
    {
        if (front == -1)
            front = 0;
        rear++;
        items[rear] = value;
        printf("\nInsert->%d",value);
    }
}

//Exercise 2: Delete node from Queue (Dequeue)


int dequeue()
{
    if (front ==-1)
        printf("\n\tQueue Empty\n");
    else
    {
        printf("\nDeleted: %d\n",items[front]);
        front++;
        if (front>rear)
            front=rear=-1;
    }
}


//Exercise 3: Print Queue

int display()
{
    if (rear == -1)
        printf("\nQueue Empty");
    else
    {
        int i;
        printf("\nQueue elements are:\n");
        for (i=front; i<=rear; i++)
            printf("%d  ", items[i]);
    }
    printf("\n");
}
