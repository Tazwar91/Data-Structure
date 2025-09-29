

#include <iostream>
using namespace std;

const int maxSize = 5;
int top = -1;
int stackArray[maxSize];


void push(int value)
{
    if (top == maxSize - 1)
    {
        cout << "Stack is full. Cannot push " << value << endl;
    }
    else
    {
        stackArray[++top] = value;
        cout << "Pushed: " << value << endl;
    }
}

int pop()
{
    if (top == -1)
    {
        cout << "Stack is empty." << endl;
        return -1;
    }
    else
    {
        int poppedValue = stackArray[top--];
        cout << "Popped: " << poppedValue << endl;
        return poppedValue;
    }
}

void showData()
{
    cout << "Stack Data:";
    for (int i = 0; i <= top; ++i)
    {
        cout << " " << stackArray[i];
    }
    cout << endl;
}


int topIndex()
{
    return top;
}

bool isEmpty()
{
    return (top == -1);
}

bool isFull()
{
    return (top == maxSize - 1);
}

int main()
{
    push(10);
    push(20);
    push(30);

    showData();
    cout << "Top Index: " << topIndex() << endl;

    pop();
    showData();

    push(40);
    showData();


    return 0;
}









