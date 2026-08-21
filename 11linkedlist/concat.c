#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node *next;
}*first,*second;


void create1(int A[],int n);
void display(struct node *p);
void create2 (int A[], int n);


int main (void)
{
    int A[6]={3,4,7,9,12,14};
    create1(A,6);
    display(first);
}

void create1 (int A[],int n)
{
    int i;

    struct node *last, *t;

    first = (struct node *)malloc(sizeof(struct node));
    first->data = A[0];
    first->next = NULL;
    last = first;

    for (i = 1;i <n;i++)
    {
        t = (struct node *)malloc(sizeof(struct node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }

}

void create2 (int A[],int n)
{
    int i;

    struct node *last, *t;

    second= (struct node *)malloc(sizeof(struct node));
    second->data = A[0];
    second->next = NULL;
    last = second;

    for (i = 1;i <n;i++)
    {
        t = (struct node *)malloc(sizeof(struct node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}

void display (struct node *p)
{
    while(p!=NULL)
    {
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n\n");
}

void merge ()
{
    
}