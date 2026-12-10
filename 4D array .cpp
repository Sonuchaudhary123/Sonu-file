#include <stdio.h>

int main() {
    // Declare and initialize a 2x2x2x2 4D array
    int arr[2][2][2][2] = {
        { {{1,2}, {3,4}}, {{5,6}, {7,8}} },
        { {{9,10}, {11,12}}, {{13,14}, {15,16}} }
    };

    // Display 4D array
    for(int i = 0; i < 2; i++) {
        printf("Block %d:\n", i+1);
        for(int j = 0; j < 2; j++) {
            printf(" Layer %d:\n", j+1);
            for(int k = 0; k < 2; k++) {
                for(int l = 0; l < 2; l++) {
                    printf("%d ", arr[i][j][k][l]);
                }
                printf("\n");
            }
            printf("\n");
        }
        printf("\n");
    }

    // Access a specific element
    printf("Element at arr[1][0][1][1] = %d\n", arr[1][0][1][1]);

    // Sum of all elements
    int sum = 0;
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            for(int k = 0; k < 2; k++)
                for(int l = 0; l < 2; l++)
                    sum += arr[i][j][k][l];
    printf("Sum of all elements = %d\n", sum);

    return 0;
}