#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;              // value stored in node
    struct Node* left;     // left child
    struct Node* right;    // right child
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    newNode->data = value;   // assign value
    newNode->left = NULL;    // left child empty
    newNode->right = NULL;   // right child empty

    return newNode;
}

// Function to insert node in BST
struct Node* insert(struct Node* root, int value) {

    // If tree is empty create new node
    if (root == NULL)
        return createNode(value);

    // Insert in left subtree
    if (value < root->data)
        root->left = insert(root->left, value);

    // Insert in right subtree
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Inorder Traversal (Left -> Root -> Right)
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);        // visit left
        printf("%d ", root->data);  // print root
        inorder(root->right);       // visit right
    }
}

// Search element in BST
struct Node* search(struct Node* root, int key) {

    // If tree empty or element found
    if (root == NULL || root->data == key)
        return root;

    // Search in left subtree
    if (key < root->data)
        return search(root->left, key);

    // Search in right subtree
    return search(root->right, key);
}

int main() {

    struct Node* root = NULL;

    // Insert elements
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    // Print inorder traversal
    printf("Inorder Traversal: ");
    inorder(root);

    // Search element
    int key = 40;
    if (search(root, key) != NULL)
        printf("\nElement %d found in BST", key);
    else
        printf("\nElement not found");

    return 0;
}