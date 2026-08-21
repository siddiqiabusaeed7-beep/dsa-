#include<stdio.h>


int main(void)
{
    int i, x=0;
    int arr[10];
    
    printf("enter 10 nos.\n");

    for (i =0 ;i <10 ;i++)
    {
       
        scanf("%d",&arr[i]);
    }

    for (i =0 ; i < 10 ; i ++)
    {
        if ( x <= arr[i])
        {
            x = i;
        }

    }
    printf("address of smallest no. : %d",x);
}