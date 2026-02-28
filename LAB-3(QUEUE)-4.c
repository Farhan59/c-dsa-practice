#include<stdio.h>
#include<stdlib.h>


struct Node
{

    int data;
    struct Node *next;
};


int main()
{
    struct Node *front = NULL, *rear = NULL;
    int data_size, data;
    printf("Enter the Number of elements: ");
    scanf("%d", &data_size);
    for (int i = 0; i < data_size; i++)
    {
        scanf("%d", &data);
        enqueue(&front, &rear, data);
    }
    printf("Before Copy: ");
    display(front);
    copyQueue(front);
}


int enqueue(struct Node **front, struct Node **rear, int data)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->data = data;
    node->next = NULL;
    if (*front == NULL)
    {
        *front = node;
        *rear = node;
    }
    else
    {
        (*rear)->next = node;
        *rear = node;
    }
}


int display(struct Node *head)
{

    if (head == NULL)
    {

        printf("Queue is empty.\n");
        return;
    }

    while (head != NULL)
    {

        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}


int copyQueue(struct Node *head)
{

    struct Node *cfront = NULL, *crear = NULL;

    while (head != NULL)
    {

        enqueue(&cfront, &crear, head->data);
        head = head->next;
    }
    printf("After Copy: ");
    display(cfront);
}
