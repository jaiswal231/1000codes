#include <stdio.h>

int main(void) {
    int matrix[3][3];
    int sum = 0;

    printf("Enter the elements of the 3x3 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 1;
            }
            sum += matrix[i][j];
        }
    }

    printf("Sum of all matrix elements: %d\n", sum);
    return 0;
}