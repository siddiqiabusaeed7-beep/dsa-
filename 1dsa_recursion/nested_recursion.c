#include<stdio.h>


int fun (int n);

int main (void)
{

    printf ("%d",fun(95));

}


int fun(int n)
{
    if (n > 100)
    {
        return n - 10;
        printf("%d",n);
    }
    else 
        {return fun(fun(n+11));}
    
}
