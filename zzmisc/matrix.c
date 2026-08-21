#include<stdio.h>


int main (void)
{
    int matrix[3][4] = 
    {
        {2,4,3,5},
        {4,5,4,7},
        {6,7,3,9}
    };

    for ( int i = 0 ; i < 3 ; i++)
    {
        for ( int j = 0 ; j < 4 ; j ++)
        {
            printf("%d\n",matrix[i][j]);
        }
    }

}