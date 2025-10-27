#include <iostream>

using namespace std;

struct Node {
    char data;
    Node *prev, *next;
};

bool isPalindrome(Node* head) {
    if (head == NULL) {
        return true; 
    }

    
    Node* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
    }

    Node* left = head;
    Node* right = tail;

    while (left != right && left->prev != right) {
        if (left->data != right->data) {
            return false;
        }
        left = left->next;
        right = right->prev;
    }

    return true;
}

int main() {
    
    Node* head = new Node();
    Node* n2 = new Node();
    Node* n3 = new Node();
    Node* n4 = new Node();
    Node* n5 = new Node();

    head->data = 'L';
    head->prev = NULL;
    head->next = n2;

    n2->data = 'E';
    n2->prev = head;
    n2->next = n3;

    n3->data = 'V';
    n3->prev = n2;
    n3->next = n4;

    n4->data = 'E';
    n4->prev = n3;
    n4->next = n5;

    n5->data = 'L';
    n5->prev = n4;
    n5->next = NULL;

    if (isPalindrome(head)) {
        cout << "Output: True\n";
    } else {
        cout << "Output: False\n";
    }

    
    n4->data = 'X'; 
    
    if (isPalindrome(head)) {
        cout << "Output (test 2): True\n";
    } else {
        cout << "Output (test 2): False\n";
    }

    return 0;
}
