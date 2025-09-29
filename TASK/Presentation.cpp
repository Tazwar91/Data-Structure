#include <iostream>

using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;
};

// Function to display the linked list
void displayList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// Function to search for an item in the linked list
bool searchItem(Node* head, int key) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data == key) {
            return true; // Item found
        }
        current = current->next;
    }
    return false; // Item not found
}

// Function to insert a new item at the beginning of the list
Node* insertAtBeginning(Node* head, int value) {
    Node* newNode = new Node{value, head};
    return newNode;
}

// Function to insert a new item after a given node
Node* insertAfterNode(Node* head, int afterValue, int value) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data == afterValue) {
            Node* newNode = new Node{value, current->next};
            current->next = newNode;
            return head;
        }
        current = current->next;
    }
    return head; // Node not found, no insertion
}

// Function to delete an item from the list
Node* deleteItem(Node* head, int value) {
    Node* current = head;
    Node* prev = nullptr;

    // Check if the item to be deleted is at the beginning
    if (current != nullptr && current->data == value) {
        head = current->next;
        delete current;
        return head;
    }

    // Search for the item to be deleted
    while (current != nullptr && current->data != value) {
        prev = current;
        current = current->next;
    }

    // If the item is not found
    if (current == nullptr) {
        cout << "Item not found. Deletion failed." << endl;
        return head;
    }

    // Delete the item
    prev->next = current->next;
    delete current;

    return head;
}

int main() {
    Node* head = nullptr; // Initialize an empty list

    // Menu-driven program
    int choice, value, afterValue;

    do {
        cout << "\n1. Insert at end\n2. Display\n3. Search\n4. Insert at beginning\n5. Insert after node\n6. Delete\n7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                // Function to insert at end
                // Implement this based on your needs
                break;

            case 2:
                // Function to display the list
                displayList(head);
                break;

            case 3:
                cout << "Enter value to search: ";
                cin >> value;
                // Function to search for an item
                if (searchItem(head, value)) {
                    cout << "Item found in the list." << endl;
                } else {
                    cout << "Item not found in the list." << endl;
                }
                break;

            case 4:
                cout << "Enter value to insert at the beginning: ";
                cin >> value;
                // Function to insert at the beginning
                head = insertAtBeginning(head, value);
                break;

            case 5:
                cout << "Enter the value after which to insert: ";
                cin >> afterValue;
                cout << "Enter value to insert: ";
                cin >> value;
                // Function to insert after a given node
                head = insertAfterNode(head, afterValue, value);
                break;

            case 6:
                cout << "Enter value to delete: ";
                cin >> value;
                // Function to delete an item
                head = deleteItem(head, value);
                break;

            case 7:
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 7);

    // Clean up the memory before exiting
    Node* current = head;
    Node* next = nullptr;
    while (current != nullptr) {
        next = current->next;
        delete current;
        current = next;
    }

    return 0;
}
