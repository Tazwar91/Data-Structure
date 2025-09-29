#include<iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node *prev;

    node(int val)
    {
        data=val;
        next=NULL;
        prev=NULL;
    }
};
void insertAtTail(node* &head, int val)
{
    node* n=new node(val);
    if(head==NULL)
    {
        head=n;
    }
    else
    {
        node* temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=n;
        n->prev=temp;
    }
}
void display(node* head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void deleteNode(node*& head, int p) {
    if (head == NULL) 
    {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }
    if (p < 0) 
    {
        cout << "Invalid position" << endl;
        return;
    }
    if (p == 1) 
    { 
        node* temp = head;
        head = head->next;
        head->prev=NULL;
        delete temp;
        return;
    }
    else{
        node* temp = head;
        int count = 1;
    
        while (count+1 < p && temp != NULL) 
        {
            temp = temp->next;
            count++;
        }
    
        if (temp == NULL || temp->next == NULL) 
        {
            cout << "Invalid position. Cannot delete." << endl;
            return;
        }

        node* toDelete = temp->next;
        temp->next = toDelete->next;
        if(temp->next!=NULL)
        {
            temp->next->prev=temp;
        }
        delete toDelete;
    }
}
void bubblesort(node* &head)
{
    node *temp, *tail;
    tail=NULL;
    bool s;
    if(head==NULL)
    {
        cout<<"List is empty";
    }
    else
    {
        do{
            temp=head;
            s=false;
            while(temp->next!=tail)
            {
                if(temp->data>temp->next->data)
                {
                    swap(temp->data, temp->next->data);
                    s=true;
                }
                temp=temp->next;
            }
            
        }while(s);
    }
}
int main()
{
    node* head=NULL;
    insertAtTail(head, 10);
    insertAtTail(head, 20);
    display(head);
    insertAtTail(head, 30);
    display(head);
    deleteNode(head, 3);
    display(head);
    deleteNode(head, 1);
    display(head);
    insertAtTail(head, 50);
    insertAtTail(head, 90);
    insertAtTail(head, 70);
    insertAtTail(head, 60);
    insertAtTail(head, 80);
    bubblesort(head);
    display(head);
}