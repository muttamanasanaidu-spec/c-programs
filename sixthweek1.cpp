//circular single linked list implementation
#include <iostream>
using namespace std;

// a) Node structure
struct Node {
    int data;
    Node* next;
};

Node* last = NULL;

// b) Insert at beginning
void insertBegin(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if(last == NULL) {
        last = newNode;
        last->next = last;
    }
    else {
        newNode->next = last->next;
        last->next = newNode;
    }
}

// Insert at end
void insertEnd(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if(last == NULL) {
        last = newNode;
        last->next = last;
    }
    else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
}

// c) Delete from beginning
void deleteBegin() {
    if(last == NULL) return;

    Node* temp = last->next;

    if(last->next == last)
        last = NULL;
    else
        last->next = temp->next;

    delete temp;
}

// Delete from end
void deleteEnd() {
    if(last == NULL) return;

    Node* temp = last->next;

    if(temp == last) {
        delete last;
        last = NULL;
        return;
    }

    while(temp->next != last)
        temp = temp->next;

    temp->next = last->next;
    delete last;
    last = temp;
}

// d) Traverse list
void display() {
    if(last == NULL) return;

    Node* temp = last->next;

    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while(temp != last->next);

    cout << "(back to start)" << endl;
}

int main() {

    insertBegin(10);
    insertBegin(5);
    insertEnd(20);
    insertEnd(30);

    cout << "Circular Linked List: ";
    display();

    deleteBegin();
    cout << "After deleting beginning: ";
    display();

    deleteEnd();
    cout << "After deleting end: ";
    display();

    return 0;
}
 
 