#include<stdio.h>


int counter (char x[]);

int main (void)
{
    char A[]= "its a beautiful day";
    printf("%d",counter(A));
}
/*
this is used to create a multiple
 line comment in c in vs code
*/

int counter (char x[])
{
    int i , count = 0;
    for (i = 0 ; x[i]!= 0; i++)
    {
        if (x[i]==' '&& x[i-1]!=' ')
        {
            count++;
        }
    }
    count ++;
    return count;
}
"""   

int validate (char x[])
{
    int i ;
    for (i=0;x[i]!=0;i++)
    {
        if (x[i]>'A'&&x[i]<'Z')||(x[i]>'a'&&x[i]<'z')
        {
        

        }
    }
}