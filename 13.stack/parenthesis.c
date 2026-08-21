#include<stdio.h>
#include<stdlib.h>


struct node
{
    char data;
    struct node *next;
}*top=NULL;

void push (char x);
char pop ();
void display();


int main()
{
    push 

}

void push(char x)
{
    struct node *t;
    t = (struct node *)malloc(sizeof(struct node));

    if(t==NULL)
    {
        printf("stack is full");
    }
    else    
    {
        t->data=x;
        top->next=t;
        top=t;
    }
}
char pop ()
{
    char x=-1;
    struct node*t;
    t=top;
    if(t==NULL)
    {
        printf("stack is empty");
    }
    else
    {
        char x= t->data;
        top=top->next;
        free(t);
    }
    return x;
}

void display()
{
    struct node *p;
    p=top;

    while(p)
    {
        printf("%c",p->data);
        p=p->next;
    }
}