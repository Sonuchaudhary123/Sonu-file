#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL; // Top of stack

// Pop operation
void pop() {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node* temp = top;
    printf("%d popped from stack\n", top->data);
    top = top->next;   // Move top to next node
    free(temp);        // Free memory
}

// Push operation to add elements (needed to test pop)
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Main function
int main() {
    push(10);
    push(20);
    push(30);

    pop(); // pops 30
    pop(); // pops 20
    pop(); // pops 10
    pop(); // Underflow

    return 0;
}