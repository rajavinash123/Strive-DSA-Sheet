#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *pre;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->pre = NULL;
        this->next = NULL;
    }
    ~Node()
    {
        int val = this->data;
        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << "memory free for node with data " << val << endl;
    }
};

void print(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << endl;
}

int getLength(Node *head)
{
    int length = 0;
    Node *temp = head;

    while (temp != NULL)
    {
        length++;
        temp = temp->next;
    }
    return length;
}

void InsertAtHead(Node *&head, int data)
{
    Node *temp = new Node(data);
    temp->next = head;
    if (head != NULL)
    {
        head->pre = temp;
    }
    head = temp;
}

void InsertAtTail(Node *&tail, int d)
{
    Node *temp = new Node(d);
    tail->next = temp;
    temp->pre = tail;
    tail = temp;
}

void InsertAtPosition(Node *&tail, Node *&head, int position, int d)
{
    if (position == 1)
    {
        InsertAtHead(head, d);
        return;
    }

    Node *temp = head;
    int count = 1;
    while (count < position - 1 && temp->next != NULL)
    {
        temp = temp->next;
        count++;
    }

    if (temp->next == NULL)
    {
        InsertAtTail(tail, d);
        return;
    }

    Node *nodeToInsert = new Node(d);
    nodeToInsert->next = temp->next;
    temp->next->pre = nodeToInsert;
    nodeToInsert->pre = temp;
    temp->next = nodeToInsert;
}

void deleteNode(int position, Node*& head) {
    if (position == 1) {
        Node* temp = head;
        head = temp->next;
        if (head != NULL) {
            head->pre = NULL;
        }
        temp->next = NULL;
        delete temp;
        return;
    }

    Node* curr = head;
    int cnt = 1;

    while (cnt < position && curr != NULL) {
        curr = curr->next;
        cnt++;
    }

    if (curr == NULL) {
        cout << "Invalid position!" << endl;
        return;
    }

    curr->pre->next = curr->next;
    if (curr->next != NULL) {
        curr->next->pre = curr->pre;
    }

    curr->next = NULL;
    curr->pre = NULL;
    delete curr;
}

int main()
{
    Node *node1 = new Node(10);
    Node *head = node1;
    Node *tail = node1;

    print(head);
    cout << "Length of the linked list: " << getLength(head) << endl;

    InsertAtHead(head, 12);
    print(head);

    InsertAtHead(head, 13);
    print(head);

    InsertAtHead(head, 14);
    print(head);

    InsertAtHead(head, 15);
    print(head);

    InsertAtTail(tail, 24);
    print(head);

    InsertAtPosition(tail, head, 2, 100);
    print(head);
    deleteNode(1, head);
    print(head);

    return 0;
}
