
#include<stdio.h>
#include<stdlib.h>



struct array
{
    int A[20];                            //we are creating an array in stack / main memory
    int size;
    int length;

};

int binarysearch (struct array arr , int key); 
void swap (int *x , int *y);
int linearsearch(struct array arr, int x);
int imprlinearsearch(struct array *arr, int key);
void insert(struct array *arr,int index,int x);
void append(struct array *arr , int n );
void display(struct array arr);


int main (void)
{
    struct array arr= {{2,3,4,5,6},20,5};                         //these are details for the struct array arr to initialize the structure
   
    printf("%d\n",binarysearch(arr,3));
    display(arr);
}

void display (struct array arr)
{
    for(int i = 0 ; i < arr.length ; i ++ )
    {
        printf("%d ",arr.A[i]);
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

int linearsearch (struct array arr, int x)               // this function tell the location of the searched element in the array        
{
    int i;
    for(i=0; i < arr.length; i ++)
    {
        if (arr.A[i]==x)
            return i;
    }
    return -1;
}

int imprlinearsearch(struct array *arr , int key)
{
    int i ;
    for (i =0 ; i < arr->length; i ++)
    {
        if (arr->A[i]== key)
        {
            swap(&arr->A[i],&arr->A[0]);
            return i;
        }    
    }
    return -1;
}

void swap (int *x, int*y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;

}

int binarysearch (struct array arr , int key)
{
    int l = 0 , h = arr.length -1,mid = (l+h)/2;
    while (l > h)
    {
        if (key > arr.A[mid])
        {
            l = mid +1;
            h = arr.length-1;
            mid = (l +h)/2;
        }
        else
        {
            h = mid - 1;
            mid = (l+h)/2;
        }
        return mid;
        return -1;

    }
    
}

int get (index)               //it will the element at an index
{
    if (key >0 && key < arr.length)
    {
        return arr.A[index];
    }
}










