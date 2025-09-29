#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *right;
    Node *left;
    Node(int val)
    {
        data=val;
        right=NULL;
        left=NULL;
    }
};
Node* insertBST(Node *root, int val)
{
    if(root == NULL)
    {
        return new Node(val);
    }
    else if(val < root->data)
    {
        root->left = insertBST(root->left, val);
    }
    else
    {
        root->right = insertBST(root->right, val);
    }
    return root;
}
void inorder(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
    cout<<endl;
}
void preorder(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    preorder(root->left);
    preorder(root->right);
    cout<<root->data<<" ";
}
Node* search(Node* root, int val)
{
    if(root==NULL)
    {
        return NULL;
    }
    if(root->data==val)
    {
        return root;
    }
    if(root->data>val)
    {
        return search(root->left, val);
    }
    else
    {
        return search(root->right, val);
    }
}
Node* inorderSucc(Node* root)
{
    Node* curr= root;
    while(curr && curr->left!=NULL)
    {
        curr=curr->left;
    }
    return curr;
}
Node* Delete(Node* root, int val)
{
    if (root == NULL)
    {
        return root;
    }
    if (val < root->data)
    {
        root->left = Delete(root->left, val);
    }
    else if (val > root->data)
    {
        root->right = Delete(root->right, val);
    }
    else
    {
        if (root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = inorderSucc(root->right);
        root->data = temp->data;
        root->right = Delete(root->right, temp->data);
    }
    return root;
}
int main()
{
    int o;
    Node *root=NULL;
    char ch;
    while(true)
    {
        cout<<"Enter the operation you want to do: "<<endl;
        cout<<"1. Insert an element: "<<endl;
        cout<<"2. Traverse the linked list:"<<endl;
        cout<<"3. Search an element in the linked list:"<<endl;
        cout<<"4. Delete an element in the linked list:"<<endl;
        cin>>o;
        switch(o){
            case 1:
                int x; 
                cout<<"insert the value you want to insert:"<<endl;
                cin>>x;
                if(root==NULL)
                {
                    root=insertBST(root, x);
                }
                else{
                    insertBST(root, x);
                }
                break;
            case 2:
                int a;
                cout<<"Enter 1, 2, 3 to traverse in inorder,preorder, postorder consequtively: "<<endl;
                cin>>a;
                switch (a)
                {
                    case 1:
                        inorder(root);
                        break;
                    case 2:
                        preorder(root);
                        break;
                    case 3:
                        postorder(root);
                        break;
                }
                break;
            case 3:
                int b;
                cout<<"Enter the value you want to search: "<<endl;
                cin>>b;
                if(search(root, b)==NULL)
                {
                    cout<<"Value not exists"<<endl;
                }
                else{
                    cout<<"Value exists"<<endl;
                }
                break;
            case 4:
                int c;
                cout<<"Enter the value you want to delete: "<<endl;
                cin>>c;
                root=Delete(root, c);
                break;
            default:
                cout<<"Enter a valid operation!"<<endl;
                break;
        }
        cout<<"If you want to continue, enter 'y' otherwise enter n"<<endl;
        cin>>ch;
        if(ch=='n')
        {
            break;
        }
    }
}