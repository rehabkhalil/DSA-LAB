
#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
void insertBefore(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }
    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;
    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}
void insertAfter(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }
    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}
void deleteNode(int value) {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node *curr = head, *prev = NULL;

    while (curr->data != value) {
        if (curr->next == head) {
            cout << "Node not found!\n";
            return;
        }
        prev = curr;
        curr = curr->next;
    }
    if (curr->next == head && prev == NULL) {
        head = NULL;
        delete curr;
        return;
    }
    if (curr == head) {
        prev = head;
        while (prev->next != head)
            prev = prev->next;
        head = head->next;
        prev->next = head;
        delete curr;
    }
    else if (curr->next == head) { 
        prev->next = head;
        delete curr;
    }
    else { 
        prev->next = curr->next;
        delete curr;
    }
}
void display() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = head;
    cout << "Circular Linked List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}
int main() {
    int choice, value;
    while (true) {
        cout << "\n... LINKED LIST MENU ...\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Delete a Node\n";
        cout << "4. Display List\n";
        cout << "5. Exit\n";
        cout << "..........................\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert at beginning: ";
                cin >> value;
                insertBefore(value);
                cout << "Node added at beginning.\n";
                break;

            case 2:
                cout << "Enter value to insert at end: ";
                cin >> value;
                insertAfter(value);
                cout << "Node added at end.\n";
                break;

            case 3:
                cout << "Enter value to delete: ";
                cin >> value;
                deleteNode(value);
                break;

            case 4:
                cout << "Current List:\n";
                display();
                break;

            case 5:
                cout << "Exiting program... Goodbye!\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
