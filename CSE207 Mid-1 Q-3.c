#include <stdio.h>
#include <stdlib.h>
struct dnode
{
    int data;
    struct dnode *next;
}*stn;
int main()
{
    createNodeList(10);
    printf("\n Data entered in the list : \n");
    displayList();
    getch();
}
void createNodeList(int n)
{
    struct dnode *fn, *t;
    int data, i;
    stn = (struct dnode *)malloc(sizeof(struct dnode));
    if(stn == NULL)
    {
        printf(" Memory can not be allocated.");
    }
    else
    {
        printf(" Input data for node 1 : ");
        scanf("%d", &data);
        stn->data = data;
        stn->next = NULL;
        t = stn;
        for(i=2; i<=n; i++)
        {
            fn = (struct dnode *)malloc(sizeof(struct dnode));
            if(fn == NULL)
            {
                printf(" Memory can not be allocated.");
                break;
            }
            else
            {
                printf(" Input data for node %d : ", i);
                scanf(" %d", &data);
                fn->data = data;
                fn->next = NULL;
                t->next = fn;
                t = t->next;
            }
        }
    }
}
void insert_data()
{

}
void Isdistinct_data()
{

}
void displayList()
{
    struct dnode *t;
    if(stn == NULL)
    {
        printf(" List is empty.");
    }
    else
    {
        t = stn;
        while(t!= NULL)
        {
            printf(" Data = %d\n", t->data);
            t = t->next;
        }
    }
}
