// #include<iostream>
// using namespace std;
// class stack{
//     int arr[100];
//     int top;

//     public:
//     stack(){
//         top=-1;
//     }
//     void push(int x){
//         if(top==99){
//             cout<<" data overflow \n";
//             return;
//         }
//         arr[++top]=x;

//     }

//     void pop(){
//         if( top==-1){
//             cout<<"dta is underflow \n";
//             return;
//         }
//         top--;
//     }

//     int peek(){
//         if(top==-1){
//            cout<<"stack is empty \n";
//            return -1;

//         }
//         return arr[top];
//     }

// };
// int main(){
//     stack s;
//     s.push(10);
//     s.push(10);
    
//     cout<<" top elemement "<<s.peek();
//     s.pop();
//     cout<<"top of element";
// }




#include<iostream>
using namespace std;

class stack {
    int arr[100];
    int top;

public:
    // constructor
    stack() {
        top = -1;
    }

    void push(int x) {
        if (top == 99) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++top] = x;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return;
        }
        top--;
    }

    void isFull() {
        if (top == 99) {
            cout << "Stack is full\n";
        } else {
            cout << "Stack is not full\n";
        }
    }

    int peek() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return -1;
        }
        return arr[top];
    }
};

int main() {
    stack s;

    s.push(10);
    s.push(20);

    cout << "Top element: " << s.peek() << endl;

    s.pop();

    cout << "Top after pop: " << s.peek() << endl;

    return 0;
}