#include <iostream>
using namespace std;
#define max 5
int queue[max];
int front = -1, rear = -1;
bool isFull()
{
    return (rear + 1) % max == front;
}
bool isEmpty()
{
    return front == -1;
}
void enqueue(int x)
{
    if (isFull())
    {
        cout << "Queue overflow";
        return;
    }
    if (isEmpty())
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % max;
    }

    queue[rear] = x;
}

int dequeue()
{
    if (isEmpty())
    {
        cout << "Queue underflow";
        return -1;
    }
    int value = queue[front];

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % max;
    }
    return value;
}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    cout << dequeue() << " ";
    enqueue(40);
    cout << dequeue() << " ";
    cout << "\n-------After queue----------\n";
    while (!isEmpty())
    {
        cout << dequeue() << " ";
    }
    return 0;
}

