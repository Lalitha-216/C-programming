#include <stdio.h>

int main() {
    int n, pos, i;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];
    // Input: Array elements
    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input: Position of element to delete
    printf("Enter the position (1-based index) to delete: ");
    scanf("%d", &pos);

    // Check if the position is valid
    if (pos < 1 || pos > n) {
        printf("Invalid position\n");
        return 1;
    }

    // Deleting the element at the specified position
    for (i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Decrease the array size by 1
    n--;

    // Output: Array after deletion
    printf("Array after deletion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

