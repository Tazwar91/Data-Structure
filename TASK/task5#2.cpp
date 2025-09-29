#include<iostream>
using namespace std;
class MyQueue{
    int rear, front, MaxSize;
    int *queue;
public:
    MyQueue(int size)
    {
        MaxSize=size;
        queue=new int[MaxSize];
        front=-1;
        rear=-1;
    }
    bool isEmpty()
    {
        if(front==-1 || front>rear)
        {
            return true;
        }
        else{
            return false;
        }
    }
    bool isFull()
    {
        if(rear+1==MaxSize)
        {
            return true;
        }
        else{
            return false;
        }
    }
    void enqueue(int element)
    {
        if(!isFull())
        {
            rear++;
            queue[rear]=element;
            if(front==-1)
            {
                front++;
            }
        }
        else
        {
            cout<<"Queue overflowed!"<<endl;
        }
    }
    void dequeue()
    {
        if(!isEmpty())
        {
            front++;
        }
        else
        {
            cout<<"Queue is empty"<<endl;
        }
    }
    void show()
    {
        if(isEmpty())
        {
            cout<<"Stack is empty"<<endl;
        }
        else
        {
            for(int i=front; i<=rear; i++)
            {
                cout<<queue[i]<<" ";
            }
            cout<<endl;
        }
    }
};
int main()
{
    int n;
    cout<<"Enter the size of the queue:"<<endl;
    cin>>n;
    MyQueue s(n);
    int op;
    char c;
    while(true)
    {
        cout<<"Enter the number which you want to do:"<<endl;
        cout<<"1.  Insert element in a queue:"<<endl;
        cout<<"2.  Delete element of a queue:"<<endl;
        cout<<"3.  Display the queue:"<<endl;
        cin>>op;
        switch (op){
            case 1:
                int x;
                cout<<"Enter the value you want to insert:";
                cin>>x;
                s.enqueue(x);
                break;
            case 2:
                s.dequeue();
                break;
            case 3:
                s.show();
                break;
            default:
                cout<<"Enter a valid Operation!"<<endl;
                break;
        }
        cout<<"If you want to continue, enter 'y' otherwise enter 'n'"<<endl;
        cin>>c;
        if(c=='n')
        {
            break;
        }
    }
}