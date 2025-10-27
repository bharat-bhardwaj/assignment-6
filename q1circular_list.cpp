#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* last = NULL;

void insertFirst() {
    int val;
    cout << "Enter value: ";
    cin >> val;
    
    Node* newNode = new Node();
    newNode->data = val;

    if (last == NULL) {
        last = newNode;
        newNode->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }
    cout << "Node insertd.\n";
}

void insertLast() {
    int val;
    cout << "Enter value: ";
    cin >> val;
    
    Node* newNode = new Node();
    newNode->data = val;

    if (last == NULL) {
        last = newNode;
        newNode->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
    cout << "Node insertd.\n";
}

void insertAfter() {
    int key, val;
    cout << "Enter value to insert: ";
    cin >> val;
    cout << "Enter value to insert after: ";
    cin >> key;

    if (last == NULL) {
        cout << "List is emty.\n";
        return;
    }

    Node* temp = last->next;
    
    do {
        if (temp->data == key) {
            Node* newNode = new Node();
            newNode->data = val;
            newNode->next = temp->next;
            temp->next = newNode;
            
            if (temp == last) {
                last = newNode;
            }
            cout << "Node insertd.\n";
            return;
        }
        temp = temp->next;
    } while (temp != last->next);
    
    cout << "Node not found.\n";
}

void deleteNode() {
    int key;
    cout << "Enter value to delete: ";
    cin >> key;

    if (last == NULL) {
        cout << "List is emty.\n";
        return;
    }

    Node* curr = last->next;
    Node* prev = last;

    do {
        if (curr->data == key) {
            if (curr == last && curr->next == last) { 
                last = NULL;
                delete curr;
            } else if (curr == last->next) { 
                last->next = curr->next;
                delete curr;
            } else if (curr == last) { 
                prev->next = last->next;
                last = prev;
                delete curr;
            } else { 
                prev->next = curr->next;
                delete curr;
            }
            cout << "Node deletd.\n";
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != last->next);
    
    cout << "Node not found.\n";
}

void searchNode() {
    int key;
    cout << "Enter value to serch: ";
    cin >> key;

    if (last == NULL) {
        cout << "List is emty.\n";
        return;
    }

    Node* temp = last->next;
    int pos = 0;
    
    do {
        if (temp->data == key) {
            cout << "Node found at positon " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    } while (temp != last->next);
    
    cout << "Node not found.\n";
}

void displayList() {
    if (last == NULL) {
        cout << "List is emty.\n";
        return;
    }

    Node* temp = last->next;
    cout << "List: ";
    
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != last->next);
    
    cout << "(back to " << last->next->data << ")\n";
}

int main() {
    int ch;
    while (1) {
        cout << "\n-- Circular Linkd List Menu --\n";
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
