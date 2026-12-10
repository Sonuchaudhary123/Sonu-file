#include <stdio.h>

int main() {
    int rows = 3, cols = 4;
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    // Display the 2D array
    printf("2D Array:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // Example: Accessing a single element
    printf("Element at row 2, col 3: %d\n", arr[1][2]); // zero-based indexing

    // Example: Sum of all elements
    int sum = 0;
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            sum += arr[i][j];
    printf("Sum of all elements: %d\n", sum);

    return 0;
}