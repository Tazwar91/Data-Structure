

#include <iostream>
using namespace std;

const int maxSize = 5;

class Stack
{
public:

    int top;
    int stackArray[maxSize];

    Stack()
    {
        top = -1;
    }


    void push(int value)
    {
        if (top == maxSize - 1)
        {
            cout << "Stack is full. Cannot push " << value << endl;
        }
        else
        {
            //cout << top;
            stackArray[++top] = value;
            //cout << top << endl;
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
        for (int i = 0; i <= top; i++)
        {
            cout << " " << stackArray[i];
        }
        cout << endl;
    }

    int topIndex()
    {
        return top;
    }

    void isEmpty()
    {
        if (top == -1)
        {
            cout << "The stack is empty" << endl;
        }
        else{
            cout << "The stack is not empty" << endl;
    }
    }

    void isFull()
    {
        if (top == maxSize - 1)
    {
            cout << "The stack is full" << endl;
        }
        else{
            cout << "The stack is not full" << endl;
    }
    }

};

int main()
{
    Stack s1;

    int n;

    s1.push(1);
    s1.push(20);
    s1.push(30);

    s1.showData();
    cout << "Top Index: " << s1.topIndex() << endl;

    s1.pop();
    s1.showData();

    s1.push(40);
    s1.showData();

    s1.push(100);
    s1.push(200);
    s1.showData();

    s1.push(10);
    s1.showData();

    s1.isEmpty();
    s1.isFull();





    return 0;
}



















