#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;

void insertFirst() {
    int val;
    cout << "Enter value: ";
    cin >> val;
    
    Node* newNode = new Node();
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
    cout << "Node insertd.\n";
}

void insertLast() {
    int val;
    cout << "Enter value: ";
    cin >> val;
    
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    
    temp->next = newNode;
    newNode->prev = temp;
    cout << "Node insertd.\n";
}

void insertAfter() {
    int key, val;
    cout << "Enter value to insert: ";
    cin >> val;
    cout << "Enter value to insert after: ";
    cin >> key;

    Node* temp = head;
    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Node not found.\n";
        return;
    }

    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next = newNode;

    if (newNode->next != NULL) {
        newNode->next->prev = newNode;
    }
    cout << "Node insertd.\n";
}

void deleteNode() {
    int key;
    cout << "Enter value to delete: ";
    cin >> key;

    Node* temp = head;
    
    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Node not found.\n";
        return;
    }

    if (temp == head) {
        head = temp->next;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    delete temp;
    cout << "Node deletd.\n";
}

void searchNode() {
    int key;
    cout << "Enter value to serch: ";
    cin >> key;

    Node* temp = head;
    int pos = 0;
    while (temp != NULL) {
        if (temp->data == key) {
            cout << "Node found at positon " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    }
    
    cout << "Node not found.\n";
}

void displayList() {
    Node* temp = head;
    if (temp == NULL) {
        cout << "List is emty.\n";
        return;
    }
    
    cout << "List: NULL <-> ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    int ch;
    while (1) {
        cout << "\n-- Doubly Linkd List Menu --\n";
        cout << "1. Insert First\n";
        cout << "2. Insert Last\n";
        cout << "3. Insert After\n";
        cout << "4. Delete Node\n";
        cout << "5. Search Node\n";
        cout << "6. Display List\n";
        cout << "7. Exit\n";
        cout << "Enter your choise: ";
        cin >> ch;

        switch (ch) {
            case 1: insertFirst(); break;
            case 2: insertLast(); break;
            case 3: insertAfter(); break;
            case 4: deleteNode(); break;
            case 5: searchNode(); break;
            case 6: displayList(); break;
            case 7: return 0;
            default: cout << "Invalid choise.\n";
        }
    }
    return 0;
}
