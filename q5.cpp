#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};


bool isCircular(Node* head) {
    if (head == NULL) {
        return false;
    }

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }

    return false;
}

int main() {
    
    Node* head1 = new Node();
    Node* n2 = new Node();
    Node* n3 = new Node();
    head1->data = 2;
    head1->next = n2;
    n2->data = 4;
    n2->next = n3;
    n3->data = 6;
    n3->next = head1; 

    if (isCircular(head1)) {
        cout << "List 1 Output: True\n";
    } else {
        cout << "List 1 Output: False\n";
    }

    
    Node* head2 = new Node();
    Node* n4 = new Node();
    head2->data = 1;
    head2->next = n4;
    n4->data = 2;
    n4->next = NULL;

    if (isCircular(head2)) {
        cout << "List 2 Output: True\n";
    } else {
        cout << "List 2 Output: False\n";
    }

    return 0;
}
