#include<stdio.h>
#include<stdlib.h>

struct stack
{
    int size;
    int top;
    int * s;
};
void push (struct stack * p ,int x);
void display(struct stack p);
int pop (struct stack * p );

int main (void)
{
    struct stack st;
    printf("enter the size of stack");
    scanf("%d",&st.size);
    st.s =(int *)malloc(sizeof(int)*st.size);
    st.top = -1;
    
    push(&st,3);push(&st,5);
    push(&st,40); push (&st,10);

    display(st);
    
    /*char ask;
    printf("do you want to see the stack:Y/N");
    scanf("%c",&ask);
    if(ask == 'Y')
    {
        display(st);
    }
    */

    printf("the poped value is %d",pop(&st));
}


void push(struct stack * p, int x)
{
    if (p->top == p->size-1)
    printf("stack overlow");

    else
    {
        p->top++;
        p->s[p->top] = x;
       
    }
}

void display (struct stack p)
{
    if(p.top == p.size-1 )
    printf("stack is empty");
    while(p.top != -1)
    {
        printf("%d\n",p.s[p.top]);
        p.top--;
    }

}

int pop (struct stack * p)
{
    int x;
    if (p->top == -1)
        printf("stack is empty");
    else
    {
        x = p->s[p->top];
        p->top--; 

    }
    return x;
}
