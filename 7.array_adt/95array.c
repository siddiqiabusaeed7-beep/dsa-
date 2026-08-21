#include<stdio.h>
#include<stdlib.h>



struct array
{
    int A[20];                            //we are creating an array in stack / main memory
    int size;
    int length;

};

void display(struct array arr);


int main (void)
{
    struct array arr= {{2,3,4,5,6},20,5};                         //these are details for the struct array arr to initialize the structure
   

    display( arr);
}

void display (struct array arr)
{
    for(int i = 0 ; i < arr.length ; i ++ )
    {
        printf("%d ",arr.A[i]);
    }
}

//this array is used for the remaining examoles in this section 