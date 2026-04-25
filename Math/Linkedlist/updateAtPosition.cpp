#include<iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int data) {
        val = data;
        next = NULL;
    }
};

void insertAtHead(Node*& head, int val) {
    Node* new_Node = new Node(val);
    new_Node->next = head;
    head = new_Node;
}

void insertAtPosition(Node*& head, int val, int pos) {
    if (pos == 0) {
        insertAtHead(head, val);
        return;
    }
    Node* new_Node = new Node(val); // Added missing semicolon here
    Node* temp = head;
    int current_pos = 0;
    while (current_pos != pos - 1 && temp != NULL) {
        temp = temp->next;
        current_pos++;
    }
    if (temp == NULL) {
        cout << "Position out of bounds" << endl;
        return;
    }
    // temp is pointing to node at pos-1
    new_Node->next = temp->next;
    temp->next = new_Node;
}
 void UpdateAtPosition(Node*head,int k,int val){
    Node*temp=head;
    int curr_pos=0;
    while (curr_pos!=k)
    {
        temp=temp->next;
        curr_pos++;
    }
    //temp will be pointing the kth node;
    temp->val=val;
 }
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->val << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;
    insertAtHead(head, 2);
    display(head);
    insertAtHead(head, 1);
    display(head);
    insertAtPosition(head, 3, 1); // Example of inserting at position 1
    display(head);
    UpdateAtPosition(head,2,5);
    display(head);
    return 0;
}
