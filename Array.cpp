#include <stdio.h>

int main() {
    int arr[100]; // Declare array of size 100
    int n = 5;    // Current number of elements
    int i, pos, value;

    // Initialize array
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;

    // Display array
    printf("Original array: ");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Insertion at position 2 (index 1)
    pos = 1; value = 15;
    for(i = n; i > pos; i--)
        arr[i] = arr[i-1];
    arr[pos] = value;
    n++; // Increase size

    printf("After insertion at position %d: ", pos+1);
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Deletion at position 4 (index 3)
    pos = 3;
    for(i = pos; i < n-1; i++)
        arr[i] = arr[i+1];
    n--; // Decrease size

    printf("After deletion at position %d: ", pos+1);
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Searching for value 30
    value = 30;
    int found = -1;
    for(i = 0; i < n; i++) {
        if(arr[i] == value) {
            found = i;
            break;
        }
    }
    if(found != -1)
        printf("%d found at position %d\n", value, found+1);
    else
        printf("%d not found\n", value);

    return 0;
}