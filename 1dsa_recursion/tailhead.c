#include <stdio.h>

void fun1(int n);
int main (void)
{

    fun1(3);

}


void fun1(int n)
{
    if(n>0)
    {
        printf("%d",n);
        fun1(n-1);        //this instruction makes the program to call itself thilll the condition is satisfied
    }
}

