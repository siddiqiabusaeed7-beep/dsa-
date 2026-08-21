
#include<stdio.h>
#include<stdlib.h>



struct array
{
    int A[20];                            //we are creating an array in stack / main memory
    int size;
    int length;

};

int delete(struct array *arr , int index);
void insert(struct array *arr,int index,int x);
void append(struct array *arr , int n );
void display(struct array arr);


int main (void)
{
    struct array arr= {{2,3,4,5,6},20,5};                         //these are details for the struct array arr to initialize the structure
   

    printf("%d\n",delete(&arr, 2));
    display(arr);



}

void swap (int *x , int *y)
{
    int temp;
    temp= *x;
    *x = *y;
    *y = temp;

}
void display (struct array arr)
{
    printf ("the elements are:");
    for(int i = 0 ; i < arr.length-1 ; i ++ )
    {
        printf("%d\ ",arr.A[i]);
    }
}

void append(struct array *arr,int n)
{
    if (arr->length < arr->size)
        {
            arr->A[arr->length++]=n;      // this line is a combination of 2 lines of code
        }                                 //arr->A[length]=n;
                                          // length ++;

}

void insert(struct array *arr, int index , int x)
{
    if (index > 0 && index<= arr->length)
    {
        for (int i = arr->length-1 ; i > index ;i --)
        {
            arr->A[i]= arr->A[i-1];
        }
        arr->A[index]=x;
        
    }
}


int delete(struct array  *arr, int index )
{
    int x;
    x = arr->A[index];
    if (index<arr->length-1 && index > 0)
    {
        for (int i = index ; i < arr->length ;i++)
        {
             arr->A[i]=arr->A[i+1];
        }
        return x;
        arr->length--;
    }
    return 0;
    
}
Z








