#include<stdio.h>


int sum2 (int n);

int main (void)
{

    sum2(28);

    printf ("%d",sum2(28));
}
// sum by iteration
int sum2(int n)
{
    int s = 0;
    for(int i = 0 ; i <=n; i ++)
    {
        s = s + i;
    }
    return s;
}

int sum (int n )
{
    if (n == 1)
        return 1;
    else
        return sum (n-1)+n;

}


