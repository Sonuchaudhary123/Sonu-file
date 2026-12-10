#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL, *rear = NULL;

// Enqueue (Insert element)
void enqueue(int value) {

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    // If queue is empty
    if (front == NULL) {
        front = rear = newNode;
        rear->next = front;   // circular link
    }
    else {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;   // maintain circular structure
    }

    printf("%d inserted\n", value);
}

// Dequeue (Delete element)
void dequeue() {

    if (front == NULL) {
        printf("Queue Underflow\n");
        return;
    }

    struct Node* temp = front;

    if (front == rear) {
        printf("%d deleted\n", front->data);
        front = rear = NULL;
    }
    else {
        printf("%d deleted\n", front->data);
        front = front->next;
        rear->next = front;
    }

    free(temp);
}

// Display queue
void display() {

    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    struct Node* temp = front;

    printf("Queue elements: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);

    printf("\n");
}

// Main function
int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    dequeue();
    display();

    return 0;
}