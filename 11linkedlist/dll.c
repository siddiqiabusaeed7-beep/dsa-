#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node * prev;
    int data;
    struct node *next;
}*first = NULL;

void create (int A[],int n);
void display(struct node *p);
void length (struct node*p);

int main (void)
{
    int A[]={10,14,35,37,48};
    create(A,5);
    display(first);


}

void create(int A[],int n)
{
    int i ;
    struct node *t , *last;

    //creating the first node , and the last node for linking all the nodes.
    first = (struct node *)malloc(sizeof(struct node*));
    first->data = A[0];
    first ->next = first->prev=NULL;
    last = first;

    for (i=0;i<n;i++)
    {
        //creating a temporary node t for the new node and connecting it
        t = (struct node*)malloc(sizeof(struct node *));
        t->data = A[i];
        t->next = last->next;
        t->prev=last;
        last->next = t;
        last=t;
    }
}

    void display (struct node *p)
    {
        while(p)
        {
            printf("%d ",p->data);
            p=p->next;
        }
    }

    void length (struct node*p)
    {
        int len=0;
        while(p)
        {
            len++;
            p=p->next;
        }
    }


