//wap to print the minimum and maximum elements of array list//
#include <stdio.h>
int main(void) {
    int n;

    printf("Enter the size of the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d array elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    int minimum = arr[0];
    int maximum = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    printf("Minimum element: %d\n", minimum);
    printf("Maximum element: %d\n", maximum);
    return 0;
}