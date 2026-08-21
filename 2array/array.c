#include<stdio.h>
#include<stdlib.h>


int main (void)
{
    int *p;
    int i;


    int A[10] = {2,45,34,6,65,8,34,56,47,37};
    p = (int*)malloc(5*sizeof(int));

    p[0] = 3;
    p[1]=34;
    p[2]= 76;
    p[3] = 65; 
    p[4] = 56;

    for (i = 0 ; i< 5; i ++)
    {
        printf("%d",A[i]);
        printf(" ");
    }
    printf("\n");

    for(i = 0 ; i < 10 ; i ++)
    {
        printf("%d",p[i]);
        printf(" ");
    }


}