#include<stdio.h>
#include<stdlib.h>

struct matrix 
{
    int *A;
    int n;
};

//row i , column j.
void set (struct matrix *m,int i , int j , int x)
{
    if (i>=j)
    {
        m->A[((i-1)*i)/2+(j-1)]=x;
    }

}

void display(struct matrix m)
{
    int i , j;
    for (i= 1;i <=m.n;i++)
    {
        for (j =1;j <= m.n; j++)
        {
            if (i>=j)
            {
                printf("%d ",m.A[i*(i-1)/2+j-1]);
            }
            else
            printf("0 ");
        }
        printf("\n");
    }

}
int main (void)
{
    struct matrix m;

    printf("enter the dimension");
    scanf("%d",&m.n);
    m.A=(int *)malloc(((m.n*(m.n+1)/2))*sizeof(int));

    printf("enter all the elements ");
    int i , j,x;
    for(i=1;i<=(m.n*m.n+1)/2;i++)
    {
        for (j=0 ; j<=m.n; j++)
        {
            scanf("%d",&x);
            set(&m,i,j,x);
        }
          
    }
    display(m);
}