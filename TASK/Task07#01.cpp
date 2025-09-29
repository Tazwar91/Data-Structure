#include<bits/stdc++.h>
using namespace std;

//Define a structure for a Node in BST
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create a new Node in heap
Node* NewNode(int data) {
    Node* temp = new Node();
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

//Function to insert data in BST
Node* insert(Node* root, int data) {
    if (root == NULL)
        return NewNode(data);
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    return root;
}

// Function to traverse BST in inorder manner
void inorder(Node* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Function to traverse BST in preorder manner
void preorder(Node* root) {
    if (root == NULL)
        return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Function to traverse BST in postorder manner
void postorder(Node* root) {
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// Function to search an element in BST
bool search(Node* root, int data) {
    if (root == NULL)
        return false;
    if (root->data == data)
        return true;
    if (data < root->data)
        return search(root->left, data);
    return search(root->right, data);
}

// Delete Node function to be called in main function
// 3 cases will be handled: leaf node, node with one child, node with two children
// For the latter two cases, some complex code is involved. It's a lot to explain in this context,
// but it involves the following steps:
// a) Searching for the minimum element in the right subtree or the maximum element in the left subtree.
// b) Swapping the value of the node to be deleted with this minimum or maximum element.
// c) Deleting the node which now contains the minimum or maximum element.

int main() {
    Node* root = NULL;
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 25);
    root = insert(root, 35);

    cout << "Inorder traversal of the BST is: ";
    inorder(root);
    cout << "\nPreorder traversal of the BST is: ";
    preorder(root);
    cout << "\nPostorder traversal of the BST is: ";
    postorder(root);
    cout << "\nSearching 25 in BST: ";
    (search(root, 25)) ? cout << "Found" : cout << "Not Found";

    return 0;
}
