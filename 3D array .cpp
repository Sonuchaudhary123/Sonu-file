#include <stdio.h>

int main() {
    // Declare and initialize a 3x3x3 3D array
    int arr[3][3][3] = {
        { {1,2,3}, {4,5,6}, {7,8,9} },
        { {10,11,12}, {13,14,15}, {16,17,18} },
        { {19,20,21}, {22,23,24}, {25,26,27} }
    };

    // Display 3D array
    for(int i = 0; i < 3; i++) {
        printf("Layer %d:\n", i+1);
        for(int j = 0; j < 3; j++) {
            for(int k = 0; k < 3; k++) {
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    // Access a specific element
    printf("Element at arr[2][1][0] = %d\n", arr[2][1][0]); // zero-based indexing

    // Sum of all elements
    int sum = 0;
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            for(int k = 0; k < 3; k++)
                sum += arr[i][j][k];
    printf("Sum of all elements = %d\n", sum);

    return 0;
}