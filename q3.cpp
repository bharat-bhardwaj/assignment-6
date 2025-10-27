#include <iostream>

using namespace std;


struct DNode {
    int data;
    DNode *prev, *next;
};

struct CNode {
    int data;
    CNode* next;
};


int getDLLSize(DNode* head) {
    int count = 0;
    DNode* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}


int getCLLSize(CNode* last) {
    if (last == NULL) {
        return 0;
    }

    int count = 0;
    CNode* temp = last->next;
    
    do {
        count++;
        temp = temp->next;
    } while (temp != last->next);
    
    return count;
}

int main() {
    
    DNode* dhead = new DNode();
    DNode* d2 = new DNode();
    dhead->data = 10;
    dhead->prev = NULL;
    dhead->next = d2;
    d2->data = 20;
    d2->prev = dhead;
    d2->next = NULL;
    
    cout << "Size of Doubly Linkd List: " << getDLLSize(dhead) << endl;

    
    CNode* clast = new CNode();
    CNode* c2 = new CNode();
    clast->data = 10;
    clast->next = c2;
    c2->data = 20;
    c2->next = clast; 
    
    
    cout << "Size of Circular Linkd List: " << getCLLSize(c2) << endl;

    return 0;
}
