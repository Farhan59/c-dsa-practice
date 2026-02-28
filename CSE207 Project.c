#include<stdio.h>
#include<string.h>
void pushoperator(char );
char popoperator();
char peepoperator();
void display();
void pushout(char);
void displayout();
int priority(char element);

char operatorstack[25] = {'\0'};
char outstack[25] = {'\0'};
int topoperator = -1;
int topoutstack = -1;
char ch;

int main()
{
    char infix[25] = {'\0'}, element,popelement;
    int i,j;
    printf("\nEnter infix Expression : ");
    scanf("%s",infix);
    printf("\n\n\tInfix Expression = %s ",infix);
    j=0;
    i =strlen(infix)-1;
    while(infix[j]!= '\0')
    {
        element = infix[j];
        if(element =='(')
        {
            pushoperator(element);
        }
        else if(element==')')
        {
            while(peepoperator()!= '(')
            {
                popelement = popoperator();
                pushout(popelement);
            }
            popoperator();
        }
        else if(element == '*'||element == '^' || element =='/'|| element == '+' || element == '-')
        {
            if(topoperator>=0)
            {
                while(priority(peepoperator())>=priority(element)&& topoperator!=-1)
                {
                    popelement = popoperator();
                    pushout(popelement);
                }
            }
            pushoperator(element);
        }
        else
        {
            pushout(element);
        }
        display();
        displayout();
        j++;
    }
    if(topoperator!=-1)
    {
        while(topoperator!=-1)
        {
            popelement = popoperator();
            pushout(popelement);
        }
    }
    printf("\n\n\n\t Postfix expression = %s",outstack);


    while(i>=0)
    {
        element = infix[i];
        if(element ==')')
        {
            pushoperator(element);
        }
        else if(element=='(')
        {
            while(peepoperator()!= ')')
            {
                popelement = popoperator();
                pushout(popelement);
            }
            popoperator();
        }
        else if(element == '*'||element == '^' || element =='/'|| element == '+' || element == '-')
        {
            if(topoperator>=0)
            {
                while(priority(peepoperator())>priority(element)&& topoperator!=-1)
                {
                    popelement = popoperator();
                    pushout(popelement);
                }
            }
            pushoperator(element);
        }
        else
        {
            pushout(element);
        }
        //display();
        //displayout();
        i--;
    }
    if(topoperator!=-1)
    {
        while(topoperator!=-1)
        {
            popelement = popoperator();
            pushout(popelement);
        }
    }
    printf("\n\n\n\t Prefix expression = %s",strrev(outstack));

    getch();
    return 0;
}

void pushoperator(char element)
{
    if(topoperator ==24)
        printf("\nOperator stack is full!\n");
    else
    {
        topoperator++;
        operatorstack[topoperator] = element;
    }
}



char popoperator()
{
    if(topoperator!=-1)
    {
        ch = operatorstack[topoperator];
        topoperator--;
    }
    return ch;
}


char peepoperator()
{
    if(topoperator!=-1)
        ch = operatorstack[topoperator];
    return ch;
}


void display()
{
    int i;
    printf("\nOperator stack\t=\t");
    for(i=0; i<=topoperator; i++)
        printf(" | %c ",operatorstack[i]);
}

void pushout(char element)
{
    if(topoutstack==24)
        printf("\nOutput stack is full!\n");
    else
    {
        topoutstack++;
        outstack[topoutstack] = element;
    }
}

void displayout()
{
    int i;
    printf("\nOutput stack\t=\t");
    for(i=0; i<=topoutstack; i++)
        printf(" | %c ",outstack[i]);
}

int priority(char element)
{
    switch(element)
    {
    case '^':
        return 3;
    case '*':
    case '/':
        return 2;
    case '+':
    case '-':
        return 1;
    }
    return -1;
}






