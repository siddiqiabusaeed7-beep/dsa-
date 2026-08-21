#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
}*top=NULL;

void push (int x);
void display();
int pop();


int main(void)
{
    push(10);push(20);push(30);push(40);
    display();
    pop();
    
}

void push (int x)
{
    struct node *t;
    t = (struct node*)malloc(sizeof(struct node));

    if(t==NULL)
    {
        printf("stack is full");
    }
    else
    {
        t->data = x;
        t->next=top;
        top = t;
    }
}

void display()
{
    struct node* p;
    p=top;
    while(p)
    {
        printf("%d\n",p->data);
        p=p->next;
    }
}

int pop()
{
    int x=-1;
    struct node*t;
    if (top == NULL)
    {
        printf("stack is empty\n");
    }
    else
    {
        t=top;
        x=t->data;
        top=top->next;
        free(t);
    }
    return x;
}
