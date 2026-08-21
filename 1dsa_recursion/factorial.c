#include<stdio.h>

int expon(int n);


int main (void)
{
    int s = expon(-1);
    printf("%d",s);

}

int expon(int n)
{
    if (n > 0)
        return expon(n-1) * n;
    else
        return 1;

}
