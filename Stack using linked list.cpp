#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL; // Top of stack

// Push operation: insert element at top
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;  // Link new node to current top
    top = newNode;        // Update top
    printf("%d pushed into stack\n", value);
}

// Pop operation: remove element from top
void pop() {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node* temp = top;
    printf("%d popped from stack\n", top->data);
    top = top->next;      // Move top to next node
    free(temp);           // Free memory
}

// Peek operation: view top element
void peek() {
    if (top == NULL)
        printf("Stack is empty\n");
    else
        printf("Top element is %d\n", top->data);
}

// Display stack elements
void display() {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }

    struct Node* temp = top;
    printf("Stack elements (Top -> Bottom):\n");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// Main function
int main() {
    push(10);
    push(20);
    push(30);

    display();

    peek();

    pop();
    display();

    peek();

    return 0;
}