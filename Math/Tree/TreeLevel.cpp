#include<iostream>
#include<queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

int main() {
    int x;
    cout << "Enter the root element: ";
    cin >> x;
    int first, second;
    queue<Node*> q;
    Node* root = new Node(x);
    q.push(root);

    // Build the binary tree
    while (!q.empty()) {
        Node* temp = q.front();
        q.pop(); // Corrected from q.push() to q.pop()

        // Left node
        cout << "Enter the left value of " << temp->data << ": ";
        cin >> first;
        if (first != -1) {
            temp->left = new Node(first); // Corrected 'firs' to 'first'
            q.push(temp->left);
        }

        // Right node
        cout << "Enter the right value of " << temp->data << ": ";
        cin >> second;
        if (second != -1) {
            temp->right = new Node(second); // Corrected 'temp-right' to 'temp->right'
            q.push(temp->right);
        }
    }

    return 0;
}
