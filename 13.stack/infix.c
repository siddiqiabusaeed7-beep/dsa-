#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct stack * next;
}*top=NULL;


int main (void)
{
     char *infix  = "a+b*c";

}

int isOperand (char x)
{
    if(x=='+'|| x=='*'|| x=='('|| x=')'|| x=='{'|| x=='}'|| x=='['|| x==']')
        return 0;
    else
       return 1;
}

int prec(char x)
(
    if(x=='+' || x=='-' )
       return 1;
    else if(x == '*' || x=='/')
       return 2;
    else if (x=='('||x==')')
       return 3;

)

char * convert (char * infix)
{
    int i=0 , j=0;
    char * postfix;

    int len = strlen(infix);
    postf = (char *)malloc(len));

    while (infix[i]=!'\0')
    {
        if (isOperand(infix[i]))
           postf[j++] = infix[i];
        else if (pre(infix[i]>pre[postf[j]]))
           {
               postfix[j++]=infix[i];
               
           }
        else if(pre(pre(inffix[i]<postfix[j])))
        {
            push();
        }
        else if ()
        {
            
        }
        
    }

    

}
