#include <iostream>
using namespace std;

// a) Doubly Linked List Node
struct DoublyNode {
    int data;
    DoublyNode* prev;
    DoublyNode* next;
};

DoublyNode* head = NULL;

// Insert at beginning
void insertBegin(int val) {
    DoublyNode* newNode = new DoublyNode();
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = head;

    if(head != NULL)
        head->prev = newNode;

    head = newNode;
}

// Insert at end
void insertEnd(int val) {
    DoublyNode* newNode = new DoublyNode();
    newNode->data = val;
    newNode->next = NULL;

    if(head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    DoublyNode* temp = head;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert at position
void insertPosition(int val, int pos) {
    DoublyNode* newNode = new DoublyNode();
    newNode->data = val;

    DoublyNode* temp = head;
    for(int i = 1; i < pos-1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    newNode->prev = temp;

    if(temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

// Delete from beginning
void deleteBegin() {
    if(head == NULL) return;

    DoublyNode* temp = head;
    head = head->next;

    if(head != NULL)
        head->prev = NULL;

    delete temp;
}

// Delete from end
void deleteEnd() {
    if(head == NULL) return;

    DoublyNode* temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    if(temp->prev != NULL)
        temp->prev->next = NULL;
    else
        head = NULL;

    delete temp;
}

// Delete from position
void deletePosition(int pos) {
    DoublyNode* temp = head;

    for(int i = 1; i < pos; i++)
        temp = temp->next;

    if(temp->prev != NULL)
        temp->prev->next = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    delete temp;
}

// d) Traverse forward
void traverseForward() {
    DoublyNode* temp = head;
    while(temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Traverse backward
void traverseBackward() {
    DoublyNode* temp = head;

    if(temp == NULL) return;

    while(temp->next != NULL)
        temp = temp->next;

    while(temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}

// e) Search element
int search(int key) {
    DoublyNode* temp = head;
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

    cout << "Forward Traversal: ";
    traverseForward();

    cout << "Backward Traversal: ";
    traverseBackward();

    deleteBegin();
    cout << "After deleting beginning: ";
    traverseForward();

    deleteEnd();
    cout << "After deleting end: ";
    traverseForward();

    deletePosition(2);
    cout << "After deleting position 2: ";
    traverseForward();

    int pos = search(20);
    if(pos != -1)
        cout << "Element found at position: " << pos;
    else
        cout << "Element not found";

    return 0;
}
