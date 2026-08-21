#include<stdio.h>
#include<stdlib.h>


struct term
{
    int coeff;
    int exp;
    struct term *next;
}*first=NULL;

void create (int num);
void display(struct term *p);

int main ()
{
    create(5);
    display(first);
    return 0;
}

void create (int num)
{ 
    struct term *t , *last;
    for (int i =0;i<num ;i++)\
    {
        t = (struct term *)malloc(sizeof(struct term));
        printf("enter the coeff and the exp ");
        scanf("%d%d",&t->coeff,&t->exp);
        t->next = NULL;

        if(first == NULL)
        {
            first = last = t;
        }
        else
        {
            last->next = t;
            last = t;
        }
    }

}

void display(struct term *p)
{
    while (p)
    {
        printf("%dx^(%d)+ ",p->coeff,p->exp);
        p = p->next;
    }
}