#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main() {
    int stack[MAX];
    int top = -1;
    int choice, value;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (top == MAX - 1) {
                printf("Stack overflow\n");
            } else {
                printf("Enter the value to push: ");
                scanf("%d", &value);
                stack[++top] = value;
                printf("%d pushed onto stack\n", value);
            }
        } else if (choice == 2) {
            if (top == -1) {
                printf("Stack underflow\n");
            } else {
                value = stack[top--];
                printf("%d popped from stack\n", value);
            }
        } else if (choice == 3) {
            if (top == -1) {
                printf("Stack is empty\n");
            } else {
                printf("Stack elements: ");
                for (int i = 0; i <= top; i++) {
                    printf("%d ", stack[i]);
                }
                printf("\n");
            }
        } else if (choice == 4) {
            exit(0);
        } else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
