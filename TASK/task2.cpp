#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float cgpa;
};

struct Node {
    Student data;
    Node* left;
    Node* right;

    Node(int id, string name, float cgpa){
        data.id = id;
        data.name = name;
        data.cgpa = cgpa;
        left=NULL;
        right=NULL;
    }
};

class StudentBST {
public:
    Node* root;
    StudentBST() 
    {
        root = nullptr;
    }

    Node* insertHelper(Node* node, int id, string name, float cgpa) 
    {
        if (node == nullptr) {
            return new Node(id, name, cgpa);
        }

        if (id < node->data.id) 
        {
            node->left = insertHelper(node->left, id, name, cgpa);
        } 
        else if (id > node->data.id) 
        {
            node->right = insertHelper(node->right, id, name, cgpa);
        }

        return node;
    }

    Node* searchHelper(Node* node, int id) {
        if (node == nullptr || node->data.id == id) 
        {
            return node;
        }

        if (id < node->data.id) 
        {
            return searchHelper(node->left, id);
        } 
        else 
        {
            return searchHelper(node->right, id);
        }
    }

    void insert(int id, string name, float cgpa) 
    {
        root = insertHelper(root, id, name, cgpa);
    }

    Student* search(int id) 
    {
        Node* result = searchHelper(root, id);
        if (result != nullptr) 
        {
            return &(result->data);
        } 
        else 
        {
            return nullptr;
        }
    }
};

int main() 
{
    StudentBST studentBST;

    studentBST.insert(101, "Mazharul", 3.5);
    studentBST.insert(102, "Jihad", 3.9);
    studentBST.insert(103, "Rifat", 3.7);

    int searchId;
    cout<<"Enter the id you want to search: "<<endl;
    cin>>searchId;
    
    Student* result = studentBST.search(searchId);

    if (result != nullptr) 
    {
        cout << "Student found with ID " << searchId << ":"<<endl;
        cout << "ID: " << result->id <<endl<< "Name: " << result->name <<endl<< "CGPA: " << result->cgpa << endl;
    } 
    else 
    {
        cout << "Student with ID " << searchId << " not found." << endl;
    }
}
