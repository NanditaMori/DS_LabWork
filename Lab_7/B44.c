// B 44. Write a program for evaluation of prefix Expression using Stack. 
#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <string.h>
#define size 20

int stack[size];
int top = -1;

void push(int x)
{
    if (top >= size)
    {
        printf("Stack overflow!!\n");
        return;
    }
    top++;
    stack[top] = x;
}

int pop()
{
    if (top < 0)
    {
        printf("Stack underflow!!\n");
        return 0;
    }
    top--;
    return stack[top + 1];
}

int performOperation(int operand1, int operand2, char temp)
{
    switch (temp)
    {
    case '+':
    {
        return (operand1 + operand2);
        break;
    }
    case '-':
    {
        return (operand1 - operand2);
        break;
    }
    case '*':
    {
        return (operand1 * operand2);
        break;
    }
    case '/':
    {
        return (operand1 / operand2);
        break;
    }
    case '%':
    {
        return (operand1 % operand2);
        break;
    }
    case '^':
    {
        return pow(operand1, operand2);
        break;
    }
    default:
    {
        return 0;
    }
    }
}

int EvaluatePostfix(char *postfix)
{
    int value = 0;
    int i;
    for (i = 0; i < strlen(postfix); i++)
    {
        char temp = postfix[i];
        if (isdigit(postfix[i]))
        {
            push(temp - '0');
        }
        else
        {
            int operand1 = pop();
            int operand2 = pop();
            value = performOperation(operand1, operand2, temp);
            push(value);
        }
    }
    int ans = pop();
    return ans;
}

int main()
{
    char str[size];
    printf("Enter a prefix string: ");
    scanf("%s", str);
    int ans = EvaluatePostfix(strrev(str));
    printf("Answer is %d", ans);
    return 0;
}