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

   // destrctor
   ~Node(){
    int value=this->data;
    //memory free
    if(this->next!=NULL){
        delete next;
        this->next=NULL;
    }
    cout<<"memory is free for node with data"<<value<<endl;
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


void deleteNode(int position, Node* &head) {
    // Deleting first node
    if (position == 1) {
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
        return;
    }

    Node* curr = head;
    Node* prev = NULL;
    int cnt = 1;

    while (cnt < position && curr != NULL) {  // Ensure we don't go beyond list length
        prev = curr;
        curr = curr->next;
        cnt++;
    }

    if (curr == NULL) {  // If position is greater than list length
        cout << "Invalid position!" << endl;
        return;
    }

    prev->next = curr->next;
    curr->next = NULL;
    delete curr;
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
    deleteNode(2,head);
    print(head);

    return 0;
}
