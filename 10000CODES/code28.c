//write a program to find the sum of the main diagonal elements of a 3x3 matrix.
#include <stdio.h>

int main(void) {
    int matrix[3][3];
    int diagonal_sum = 0;

    printf("Enter the elements of the 3x3 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 1;
            }
        }
        diagonal_sum += matrix[i][i];
    }

    printf("Sum of the main diagonal elements: %d\n", diagonal_sum);
    return 0;
}
