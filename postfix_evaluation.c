#include <stdio.h>
#include <stdlib.h>
#include <math.h> // For pow()

int pop(void);
void push(int);
int stack[30];
int top = -1;

int main()
{
    char exp[30];
    int i, n1, n2, ans;
    printf("Enrollment No:240410107008\n");
    printf("Name: Husain Bardanwala\n");

    printf("\nEnter postfix Expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            // Convert char to int and push
            push(exp[i] - '0');
        }
        else
        {
            n1 = pop();
            n2 = pop();
            switch (exp[i])
            {
                case '+': ans = n2 + n1; break;
                case '-': ans = n2 - n1; break;
                case '*': ans = n2 * n1; break;
                case '/': ans = n2 / n1; break;
                case '^': ans = (int)pow(n2, n1); break;
                default:
                    printf("Invalid operator %c\n", exp[i]);
                    exit(1);
            }
            push(ans);
        }
    }

    printf("Solution of Postfix Expression is: %d\n", pop());
    return 0;
}

int pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        exit(1);
    }
    return stack[top--];
}

void push(int x)
{
    if (top == 29)
    {
        printf("Stack Overflow\n");
        exit(1);
    }
    stack[++top] = x;
}