#include<stdio.h>
#include<stdlib.h>

struct queue 
{
    int size;
    int front;
    int rear;
    int* Q;
};

void enqueue(struct queue* q, int x);
void display(struct queue q);

int main(void)
{
    struct queue q;
    //q.rear=q.front=-1;//they sould not be at -1 
    q.rear=q.front=0;
    printf("enter the size ");
    scanf("%d",&q.size);
    q.Q=(int *)malloc(q.size*(sizeof(int)));


    enqueue(&q,10) ; enqueue(&q,29); enqueue(&q,47); enqueue (&q,63);

    display(q);

}

void enqueue(struct queue* q , int x)
{
    if((q->rear+1)%q->size==q->front)
       printf("queue is full");
    
    else
    { 
        q->Q[q->rear]=x;
        q->rear=(q->rear+1)%q->size;
        
    }
}

void display(struct queue q)
{
    int i = q.front+1;
    while((i+1)%q.size!=q.front)
    {
        printf("%d\n",q.Q[q.rear]);
        q.rear=(q.rear+1)%q.size;
        i++;
    }

}