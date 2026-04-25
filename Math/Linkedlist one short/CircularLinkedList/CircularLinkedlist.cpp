#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    
    Node(int d)
    {
        this->data = d;
        this->next = NULL;
    }
    
    ~Node()
    {
        int value = this->data;
        if (this->next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << " memory is free for node with data " << value << endl;
    }
};

void insertNode(Node*& tail, int element, int d) {
    // Empty list
    if (tail == NULL) {
        Node* newNode = new Node(d);
        tail = newNode;
        newNode->next = newNode;
    }
    else {
        // Non-empty list
        Node* curr = tail;
        do {
            curr = curr->next;
        } while (curr->data != element && curr != tail);

        // Element found -> curr is the node with the specified element
        if (curr->data == element) {
            Node* temp = new Node(d);
            temp->next = curr->next;
            curr->next = temp;
        }
    }
}

void print(Node* tail) {
    if (tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = tail;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail);
    cout << endl;
}

void deleteNode(Node*& tail, int value) {
    if (tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* prev = tail;
    Node* curr = prev->next;

    // Special case: only one node in the list
    if (curr == prev && curr->data == value) {
        delete curr;
        tail = NULL;
        return;
    }

    // Non-empty list
    do {
        if (curr->data == value) {
            prev->next = curr->next;
            if (curr == tail) {
                tail = prev;
            }
            curr->next = NULL;
            delete curr;
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail);

    cout << "Node with value " << value << " not found" << endl;
}

int main()
{
    Node* tail = NULL;
    insertNode(tail, 5, 3); // This doesn't make much sense here as the list is empty. But let's follow the structure.
    print(tail);

    insertNode(tail, 3, 5); 
    print(tail);
    deleteNode(tail, 3);
    print(tail);
    return 0;
}
