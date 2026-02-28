#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node *head = NULL;
    int a;
a:
    //Exercise 1: (Create a Menu)
    printf("\n\tChoose something (1,2,3 and 4) :\n");
    printf("\n 1. Insert Stack \\ Push Stack\n 2. Print Stack\n 3. Pop\n 4. Exit\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
        push(&head);
        printf("\n");
        goto a;
        scanf("%d", &a);

    case 2:
        print(head);
        goto a;
        scanf("%d", &a);

    case 3:
        pop(&head);
        printf("\n");
        goto a;
        scanf("%d", &a);

    case 4:
        return;

    default:
        printf("\nwrong option, choose again\n");
        printf("\n");
        goto a;
    }
    getch();
    return 0;
}
//Exercise 2: (Push Operation)

int push(struct Node **head)
{
    int a;
    printf("\n input data: ");
    scanf("%d", &a);
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->data = a;
    node->next = *head;
    *head = node;
}

//Exercise 3: (Pop Operation)

int pop(struct Node **head)
{
    if (*head == NULL)
    {
        printf("\nList is empty!!\n");
        return;
    }
    struct Node *temp = *head;
    *head = temp->next;
    free(temp);
}

//Exercise 1: (Create a Menu)

int print(struct Node *first)
{
    if (first == NULL)
    {
        printf("\nList is empty!!\n");
        return;
    }
    printf("\n");
    while (first != NULL)
    {
        printf("Data: %d\n", first->data);
        first = first->next;
    }
    printf("\n");
}
