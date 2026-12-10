#include <stdio.h>

int main() {
    int n, i, pos, value;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n+10]; // extra space for insertions

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Display the array
    printf("Original array: ");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Insert an element
    printf("Enter position to insert (1 to %d): ", n+1);
    scanf("%d", &pos);
    printf("Enter value to insert: ");
    scanf("%d", &value);

    for(i = n; i >= pos; i--) // shift right
        arr[i] = arr[i-1];
    arr[pos-1] = value;
    n++; // increase size

    printf("Array after insertion: ");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Delete an element
    printf("Enter position to delete (1 to %d): ", n);
    scanf("%d", &pos);
    for(i = pos-1; i < n-1; i++) // shift left
        arr[i] = arr[i+1];
    n--; // decrease size

    printf("Array after deletion: ");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Search for an element
    printf("Enter value to search: ");
    scanf("%d", &value);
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