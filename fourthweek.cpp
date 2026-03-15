#include <iostream>
using namespace std;

// a) Node structure
struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at beginning
void insertBegin(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

// Insert at end
void insertEnd(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Insert at position
void insertPosition(int val, int pos) {
    Node* newNode = new Node();
    newNode->data = val;

    Node* temp = head;
    for(int i=1; i<pos-1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    temp->next = newNode;
}

// Delete from beginning
void deleteBegin() {
    if(head == NULL) return;

    Node* temp = head;
    head = head->next;
    delete temp;
}

// Delete from end
void deleteEnd() {
    if(head == NULL) return;

    Node* temp = head;

    while(temp->next->next != NULL)
        temp = temp->next;

    delete temp->next;
    temp->next = NULL;
}

// Delete from position
void deletePosition(int pos) {
    Node* temp = head;

    for(int i=1; i<pos-1; i++)
        temp = temp->next;

    Node* del = temp->next;
    temp->next = del->next;
    delete del;
}

// d) Traverse
void display() {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// e) Search element
int search(int key) {
    Node* temp = head;
    int pos = 1;

    while(temp != NULL) {
        if(temp->data == key)
            return pos;
        temp = temp->next;
        pos++;
    }

    return -1;
}

int main() {

    // Sample operations
    insertBegin(10);
    insertBegin(5);
    insertEnd(20);
    insertEnd(30);
    insertPosition(15,3);

    cout << "Linked List: ";
    display();

    deleteBegin();
    cout << "After deleting beginning: ";
    display();

    deleteEnd();
    cout << "After deleting end: ";
    display();

    deletePosition(2);
    cout << "After deleting position 2: ";
    display();

    int pos = search(20);
    if(pos != -1)
        cout << "Element found at position: " << pos;
    else
        cout << "Element not found";

    return 0;
}
