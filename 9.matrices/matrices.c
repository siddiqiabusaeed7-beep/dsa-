#include<stdio.h>



struct matrix 
{
    int A[5];
    int n;
};

void set (struct matrix *m, int i , int j , int x)
{
    m->A[i-1]=x;
}

void display(struct matrix m)
{
    int i ,j;
    for (i = 1; i<=m.n;i++)
    {
        for (j = 1; j<=m.n ; j++)
        {
            if (i==j)
           {
             printf("%d ",m.A[i-1]);
           }
           else
             printf("0 ");
        }
        printf ("\n");
    }
}
int get (struct matrix m,int i , int j)
{
    if (i == j)
        return m.A[i-1];
    else
        return 0;
}

int main (void)
{
    struct matrix m;
    m.n= 4;
    set(&m,1,1,4);set(&m,2,2,6);set(&m,3,3,9); set(&m,4,4,54);
    display (m);
    printf("%d\n",get (m,3,3));

}