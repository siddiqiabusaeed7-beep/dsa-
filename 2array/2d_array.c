#include<stdio.h>
#include<stdlib.h>



int main(void)
{
    int A[4][3]= {{1,2,3},{4,7,5},{2,7,6},{8,9,4}};

    int *B[3];   
    B[0] = (int*)malloc(3*sizeof(int));
    B[1] = (int*)malloc(3*sizeof(int));
    B[2]=(int*)malloc(3*sizeof(int));


    //B[3][3]={{1,4,5},{4,6,5},{6,5,78}};  assigning value after declaration in this manner is invalid

    int **C;  //third method to create an array. alost everything  are in heap memory
    C = (int **)malloc(3*sizeof(int));
    C[0]= (int *)malloc(3*sizeof(int));
    C[1] = (int *)malloc(3*sizeof(int));
    C[2] = (int *)malloc(3*sizeof(int));




    for (int i = 0 ; i< 3;i++)
    {
        for(int j = 0 ; j<3; j++)
        {
            printf("%d",C[i][j]);
            printf(" ");
        }
        printf("\n");
    }
    


}