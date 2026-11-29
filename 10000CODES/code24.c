// wap to print the largest and smallest elements of an array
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

    int smallest = arr[0];
    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest element: %d\n", largest);
    printf("Smallest element: %d\n", smallest);
    return 0;
}