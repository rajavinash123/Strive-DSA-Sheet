#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Insert a node at the beginning (head)
void InsertAtHead(Node*& head, int d) {
    Node* temp = new Node(d);
    temp->next = head;
    head = temp;
}

// Insert a node at the end (tail)
void InsertAtTail(Node*& tail, int d) {
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;  // Correctly update the tail reference
}

// Insert a node at a given position
void InsertAtMiddle(Node*& tail, Node*& head, int position, int d) {
    // Insert at start
    if (position == 1) {
        InsertAtHead(head, d);
        return;
    }

    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp->next != NULL) {
        temp = temp->next;
        count++;
    }

    // Insert at the last position (update tail)
    if (temp->next == NULL) {
        InsertAtTail(tail, d);
        return;
    }

    // Insert in the middle
    Node* nodeToInsert = new Node(d);
    nodeToInsert->next = temp->next;
    temp->next = nodeToInsert;
}

// Print the linked list
void print(Node*& head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* node1 = new Node(8);
    
    Node* head = node1;
    Node* tail = node1;  

    print(head); 
    
    InsertAtTail(tail, 30);
    print(head); 
    
    InsertAtTail(tail, 20);
    print(head); 
    
    InsertAtTail(tail, 10);
    print(head); 

    InsertAtMiddle(tail, head, 4, 22);
    print(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    return 0;
}
