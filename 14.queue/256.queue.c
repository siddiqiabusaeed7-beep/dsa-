#include<stdio.h>
#include<stdlib.h>


struct queue
{
    int size ;
    int front;
    int rear;
    int * Q;
};
void enqueue(struct queue* q, int x);
void display(struct queue);
int dequeue(struct queue *q);


int main (void)
{
   struct queue q;
    printf("enter size");
    scanf("%d",&q.size);

    q.Q=(int *)malloc(q.size*sizeof(int));
    q.front = q.rear= -1;
    
    enqueue(&q,10);enqueue(&q,20); enqueue(&q,30); enqueue(&q,40);

   display(q);
    dequeue(&q);
    //printf("%d",dequeue(&q));
    

}


void enqueue(struct queue* q , int x)
{
    if(q->rear==q->size-1)
        printf("queue is full");
    
    else
    {
        q->rear++;
        q->Q[q->rear]=x;
    }
}

void display(struct queue q)
{
    for (int i = q.front; i<= q.rear; i++)
    {
        printf("%d\n",q.Q[i]);
    }
}

int dequeue(struct queue* q)
{
    int x;
    if(q->front == q->rear)
        printf("queue is empty");
    else
    {
        q->front++;
        x= q->Q[q->front];
    }
    return x;
}