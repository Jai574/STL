/*
A linked list is a linear data structure where:
Each element (called a node) contains:

Data

Pointer (or address) to the next node.
Unlike arrays, elements are not stored in contiguous memory.
*/
/*
| Feature            | Array                  | Linked List             |
| ------------------ | ---------------------- | ----------------------- |
| Memory layout      | Contiguous             | Non-contiguous          |
| Size               | Fixed (unless dynamic) | Dynamic (grows easily)  |
| Insertion (middle) | O(n) (shifting needed) | O(1) (if pointer given) |
| Deletion           | O(n)                   | O(1) (if pointer given) |
| Random Access      | ✅ Yes (O(1))           | ❌ No (O(n))             |
*/
/*
| Operation                                | Singly Linked List |
| ---------------------------------------- | ------------------ |
| Insertion at head                        | O(1)               |
| Insertion at tail (if tail pointer used) | O(1)               |
| Deletion at head                         | O(1)               |
| Search                                   | O(n)               |
| Access ith element                       | O(n)               |
*/
/*
Why Use Linked Lists?
You want fast insertion/deletion without shifting.
You don’t know the number of elements in advance.
You want to implement stacks, queues, hash chaining, etc.
*/
#include <iostream>
using namespace std;

// Definition of a node
struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Insert at head
void insertAtHead(Node*& head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// Insert at tail
void insertAtTail(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Delete by value
void deleteByValue(Node*& head, int val) {
    if (head == NULL) return;

    // If head is to be deleted
    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* prev = NULL;
    Node* curr = head;

    while (curr != NULL && curr->data != val) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) return; // Value not found

    prev->next = curr->next;
    delete curr;
}

// Search
bool search(Node* head, int val) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == val)
            return true;
        temp = temp->next;
    }
    return false;
}

// Print the list
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Delete entire list
void deleteList(Node*& head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = NULL;

    insertAtHead(head, 10);
    insertAtHead(head, 5);
    insertAtTail(head, 20);
    insertAtTail(head, 25);

    cout << "Linked List: ";
    printList(head);

    cout << "Searching 20: " << (search(head, 20) ? "Found\n" : "Not Found\n");

    deleteByValue(head, 10);
    cout << "After deleting 10: ";
    printList(head);

    deleteList(head);
    cout << "List after deletion: ";
    printList(head); // Should print nothing (NULL)

    return 0;
}
