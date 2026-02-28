#include <stdio.h>
#include <stdlib.h>
struct dnode
{
    int data;
    struct dnode *next;
}*head;
int main()
{
    int n;
    printf("Input the number of nodes : ");
    scanf("%d", &n);
    createNodeList(n);
    printf("\nData entered in the list are : \n");
    displayList();
    printf("\nThe list in copy are :  \n");
    displayList();
    getch();
    return 0;
}

int createNodeList(int n)
{
    struct dnode *fnNode, *tmp;
    int data, i;
    head = (struct dnode *)malloc(sizeof(struct dnode));
    if(head == NULL)
    {
        printf(" Memory can not be allocated.");
    }
    else
    {
        printf(" Input data for node 1 : ");
        scanf("%d", &data);
        head-> data = data;
        head-> next = NULL;
        tmp = head;
        for(i=2; i<=n; i++)
        {
            fnNode = (struct dnode *)malloc(sizeof(struct dnode));
            if(fnNode == NULL)
            {
                printf(" Memory can not be allocated.");
                break;
            }
            else
            {
                printf(" Input data for node %d : ", i);
                scanf(" %d", &data);
                fnNode->data = data;
                fnNode->next = NULL;
                tmp->next = fnNode;
                tmp = tmp->next;
            }
        }
    }
}

void displayList()
{
    struct dnode *tmp;
    if(head == NULL)
    {
        printf(" No data found in the list.");
    }
    else
    {
        tmp = head;
        while(tmp != NULL)
        {
            printf(" Data = %d\n", tmp->data);
            tmp = tmp->next;
        }
    }
}
