#include<iostream>
using namespace std;

#define MAX 100

int stack[MAX], top = -1;

void push(int x)
{
    if(top == MAX - 1)
    {
        cout << "Stack Overflow" << endl;
        return;
    }
    stack[++top] = x;
}

void pop()
{
    if(top == -1)
    {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << stack[top] << " popped" << endl;
    top--;
}

void top_value()
{
    if(top == -1)
    {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << "Top is: " << stack[top] << endl;
}

void display()
{
    if(top == -1)
    {
        cout << "Stack is Empty" << endl;
        return;
    }

    cout << "Stack elements: ";
    for(int i = top; i >= 0; i--)
        cout << stack[i] << " ";
    cout << endl;
}

int main()
{
    push(12);
    push(122);
    push(231);
    push(1);
    push(22);
    push(31);

    top_value();
    display();

    pop();
    display();

    return 0;
}
