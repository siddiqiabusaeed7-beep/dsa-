#include<stdio.h>
#include<stdlib.h>

int fun(int n);

int main (void)
{
    fun(10);
    printf("%d",fun(10));
}

int fun (int n)
{
    if(n==0)
        return 0;
    else
        return fun(n-1)+n;
}
    
    

