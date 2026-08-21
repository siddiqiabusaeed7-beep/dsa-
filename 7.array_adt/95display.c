#include<stdio.h>
#include<stdlib.h>



struct array
{
    int *A;
    int size;
    int length;

};

void display(struct array arr);


int main (void)
{
    struct array arr;
    int n , i;
    printf("enter the size of array\n");
    scanf("%d",&arr.size);
    
    arr.A = (int*)malloc((arr.size)*sizeof(int));
    arr.length = 0;

    printf("enter the no of numbers\n");
    scanf("%d",&n);
    
    printf("enter all the elements\n");
    for (i = 0 ; i < n ; i ++)
    {
        scanf("%d",&arr.A[i]);
    }

    arr.length = n;

    display( arr);
    free (arr.A);
}

void display (struct array arr)
{
    for(int i = 0 ; i < arr.length ; i ++ )
    {
        printf("%d ",arr.A[i]);
    }
}