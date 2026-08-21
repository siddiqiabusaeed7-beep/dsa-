#include <stdio.h>

int power(int m , int n);

int main (void)
{
    int s = power(5,4);
    printf("%d",s);
}

int power(int m ,int n)
{
    if(n ==1)
        return m;
    else
        return power(m,n-1)*m;
}