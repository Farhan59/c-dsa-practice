#include <stdio.h>
#include<stdlib.h>
struct dnode
{
    int data;
    struct dnode *next;
};
struct dnode *head, *t = NULL;
void Delete(int data)
{
    struct dnode *newNode = (struct dnode*)malloc(sizeof(struct dnode));
    newNode->data = data;
    newNode->next = NULL;
    if(head == NULL)
    {
        head = newNode;
        t = newNode;
    }
    else
    {
        t->next = newNode;
        t = newNode;
    }
}
void display()
{
    struct dnode *c = head;
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    while(c != NULL)
    {
        printf("%d -> ", c -> data);
        c = c->next;
    }
    printf("\n");
}
void swapnode(int n1, int n2)
{
    struct dnode *prevNode1 = NULL, *prevNode2 = NULL, *node1 = head, *node2 = head, *temp = NULL;
    if(head == NULL)
    {
        return;
    }
    if(n1 == n2)
        return;
    while(node1 != NULL && node1->data != n1)
    {
        prevNode1 = node1;
        node1 = node1->next;
    }
    while(node2 != NULL && node2->data != n2)
    {
        prevNode2 = node2;
        node2 = node2->next;
    }
    if(node1 != NULL && node2 != NULL)
    {
        if(prevNode1 != NULL)
            prevNode1->next = node2;
        else
            head  = node2;
        if(prevNode2 != NULL)
            prevNode2->next = node1;
        else
            head  = node1;
        temp = node1->next;
        node1->next = node2->next;
        node2->next = temp;
    }
    else
    {
        //printf("invalid position\n");
    }
}
int main()
{
    int p;
    addNode(10);
    addNode(15);
    addNode(12);
    addNode(13);
    addNode(20);
    addNode(14);
    printf("\nInput: \n");
    display();
    printf("\nEnter p = ");
    scanf("%d",&p);
    swapnode(p,p+2);
    printf("\nOutput : \n");
    display();
    getch();
    return 0;
}

