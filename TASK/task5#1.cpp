#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

class Stack
{
private:
    int top;
    int stackArray[MAX_SIZE];

public:
    Stack()
    {
        top = -1;
    }

    void push(int value)
    {
        if (top >= MAX_SIZE - 1)
        {
            cout << "Stack is full. Cannot push " << value << endl;
        }
        else
        {
            stackArray[++top] = value;
            cout << "Pushed " << value << " onto the stack." << endl;
        }
    }

    void pop()
    {
        if (top < 0)
        {
            cout << "Stack is empty. Cannot pop." << endl;
        }
        else
        {
            cout << "Popped " << stackArray[top] << " from the stack." << endl;
            top--;
        }
    }

    void display()
    {
        if (top < 0)
        {
            cout << "Stack is empty." << endl;
        }
        else
        {
            cout << "Stack contents: ";
            for (int i = 0; i <= top; i++)
            {
                cout << stackArray[i];
                if (i < top)
                {
                    cout << ", ";
                }
            }
            cout << endl;
        }
    }
};

int main()
{
    Stack s1;
    int choice, value;

    do
    {
        cout << "\nStack Menu:" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "4. Quit" << endl;
        cout << "Please enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s1.push(value);
            break;
        case 2:
            s1.pop();
            break;
        case 3:
            s1.display();
            break;
        case 4:
            cout << "Quitting the program." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    while (choice != 4);

    return 0;
}
