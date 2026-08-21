#include<iostream>


typedef struct rectangle
{
    int length;
    int breadth;
};

int main (void)
{
    struct rectangle r;
    r = {20 ,12 } ;

    printf("%i\n",r.length*r.breadth);
    
}