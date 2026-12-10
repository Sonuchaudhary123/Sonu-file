#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL; // Top of stack

// Push operation
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;  // Link new node to current top
    top = newNode;        // Update top
    printf("%d pushed into stack\n", value);
}

// Main function
int main() {
    push(10);
    push(20);
    push(30);

    return 0;
}