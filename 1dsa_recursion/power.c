#include <stdio.h>


int power(int m , int n);
int power1(int p , int q);

int main (void)
{
    int s = power(2,5);
    int t = power1(3,6);
    printf("%d\n",t);
    printf("%d",s);
}

int power(int m, int n)
{
    if (n== 0)
        return 1;
    else
        return power( m,  n-1)*m;
}

int power1(int p, int q)
{
    if (q == 0 )
        return 1;
    if (q/2 == 0)
        return power1(p*p, q/2);
    return  p*power1(p*p , (q-1)/2);
} 
