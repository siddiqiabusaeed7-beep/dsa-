#include <stdio.h>
#include<stdlib.h>

int taylor (char x , int n);  //here what i am trying to do is not possible in c

int main(void)
{
    int s = taylor (2,5);
    printf ("%d",s);

}

int taylor(char x , int n)
{
    static int p =1, f = 1;
    if ( n == 0)
        return 1;
    
    p = p*x ;
    f = f*n;
    return taylor(x , n-1) + p/f;
    
}
//incorrect


#include <stdio.h>

double taylor1(double x, int n);

int main2(void)
{
    double x = 2;
    double s = taylor1(x, 5);
    printf("%lf", s);
    return 0;
}

double taylor1(double x , int n)
{
    static double p = 1, f = 1;
    if (n == 0)
        return 1;
    p = p * x;
    f = f * n;
    return taylor1(x , n-1) + p / f;
}