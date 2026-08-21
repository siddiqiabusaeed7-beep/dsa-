#include<stdio.h>

void fun(int n);


int main (void)
{
    fun(3);
}

void fun(int n)
{
    if (n > 0)
    {
        printf("%d",n);
        fun(n-1);
        fun(n-1);
    }
}