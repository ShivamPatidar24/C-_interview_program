#include<iostream>
using namespace std;

#define MAX 100

int queueArr[MAX];
int front = -1, rear = -1;

void push(int x)
{
    // overflow check
    if(rear == MAX-1)
    {
        cout << "Queue Overflow" << endl;
        return;   // ❗ important
    }

    if(front == -1)
    {
        front = 0;
    }

    queueArr[++rear] = x;

    cout << "Front: " << front
         << " Rear: " << rear
         << " Inserted: " << queueArr[rear] << endl;
}

void pop()
{
    // empty check
    if(front == -1 || front > rear)
    {
        cout << "Queue Empty" << endl;
        return;   // ❗ important
    }

    cout << "Front: " << front
         << " Popped element -> "
         << queueArr[front] << endl;

    front++;   // ❗ sirf ek baar increment

    // agar queue empty ho gayi to reset
    if(front > rear)
    {
        front = rear = -1;
    }
}

int top()
{
    if(front == -1 || front > rear)
    {
        cout << "Queue Empty" << endl;
        return -1;   // safe return
    }

    return queueArr[front];
}

void print()
{
    if(front == -1 || front > rear)
    {
        cout << "Queue is empty" << endl;
        return;
    }

    cout << "Queue Elements: ";

    for(int i = front; i <= rear; i++)
    {
        cout << queueArr[i] << " ";
    }

    cout << endl;
}

int main()
{
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    push(6);

    print();

    cout << "Top: " << top() << endl;

    pop();

    cout << "Top: " << top() << endl;

    print();
}
