#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* n1 = new Node();
    Node* n2 = new Node();
    Node* n3 = new Node();
    Node* n4 = new Node();
    Node* n5 = new Node();

    n1->data = 20;
    n2->data = 100;
    n3->data = 40;
    n4->data = 80;
    n5->data = 60;
    
    head = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = head; 

    
    if (head == NULL) {
        cout << "List is emty.\n";
        return 0;
    }

    Node* temp = head;
    
    cout << "Output: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    
    
    cout << head->data << endl;

    return 0;
}
