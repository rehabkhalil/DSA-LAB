#include <iostream>
using namespace std;
struct Node {
    string name;
    Node* next;
};
Node* head = NULL;
void addEmployee(string name) {
    Node* newNode = new Node();
    newNode->name = name;
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        cout << "Employee added successfully!\n";
        return;
    }
    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
    cout << "Employee added successfully!\n";
}
void deleteEmployee(string name) {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node *curr = head, *prev = NULL;
    while (curr->name != name) {
        if (curr->next == head) {
            cout << "Employee not found!\n";
            return;
        }
        prev = curr;
        curr = curr->next;
    }
    if (curr->next == head && prev == NULL) {
        head = NULL;
        delete curr;
        cout << "Employee deleted successfully!\n";
        return;
    }
    if (curr == head) {
        prev = head;
        while (prev->next != head)
            prev = prev->next;
        head = head->next;
        prev->next = head;
        delete curr;
        cout << "Employee deleted successfully!\n";
    }
    else if (curr->next == head) { 
        prev->next = head;
        delete curr;
        cout << "Employee deleted successfully!\n";
    }
    else { 
        prev->next = curr->next;
        delete curr;
        cout << "Employee deleted successfully!\n";
    }
}
void findEmployee(string name) {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = head;
    do {
        if (temp->name == name) {
            cout << "Employee '" << name << "' found successfully!\n";
            return;
        }
        temp = temp->next;
    } while (temp != head);

    cout << "Employee not found!\n";
}
void displayEmployees() {
    if (head == NULL) {
        cout << "No employees to display!\n";
        return;
    }
    Node* temp = head;
    cout << "Employees: ";
    do {
        cout << temp->name << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    int choice;
    string name;
    while (true) {
        cout << "\n...EMPLOYEE MANAGEMENT MENU...\n";
        cout << "1. Add Employee\n";
        cout << "2. Delete Employee\n";
        cout << "3. Search Employee\n";
        cout << "4. Show All Employees\n";
        cout << "5. Exit\n";
        cout << ".....................\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter employee name to add: ";
                cin >> name;
                addEmployee(name);
                cout << "Employee added.\n";
                break;

            case 2:
                cout << "Enter employee name to delete: ";
                cin >> name;
                deleteEmployee(name);
                cout << "Employee deleted.\n";
                break;

            case 3:
                cout << "Enter employee name to search: ";
                cin >> name;
                findEmployee(name);
                break;

            case 4:
                cout << "List of employees:\n";
                displayEmployees();
                break;

            case 5:
                cout << "Program closed. Goodbye!\n";
                return 0;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
