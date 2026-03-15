#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;

// Insert at beginning
void insertBegin(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if(head == NULL) {
        head = newNode;
        head->next = head;
        head->prev = head;
    }
    else {
        Node* last = head->prev;

        newNode->next = head;
        newNode->prev = last;

        last->next = newNode;
        head->prev = newNode;

        head = newNode;
    }
}

// Insert at end
void insertEnd(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if(head == NULL) {
        head = newNode;
        head->next = head;
        head->prev = head;
    }
    else {
        Node* last = head->prev;

        newNode->next = head;
        newNode->prev = last;

        last->next = newNode;
        head->prev = newNode;
    }
}

// Traverse
void display() {
    if(head == NULL) return;

    Node* temp = head;

    do {
        cout << temp->data << " <-> ";
        temp = temp->next;
    } while(temp != head);

    cout << "(back to start)" << endl;
}

int main() {

    insertBegin(10);
    insertBegin(5);
    insertEnd(20);
    insertEnd(30);

    cout << "Circular Doubly Linked List: ";
    display();

    return 0;
}