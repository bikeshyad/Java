#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int n) {
    // Traversal
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int indexInsertion(int arr[], int size, int element, int index, int capacity) {
    // Deletion
    if (size >= capacity) {
        printf("Array is full. Cannot insert.\n");
        return 0; // Return 0 to indicate failure
    }

    if (index < 0 || index > size) {
        printf("Invalid index for insertion.\n");
        return 0; // Return 0 to indicate failure
    }

    for (int i = size - 1; i >= size; i--) {
        arr[i + 1] = arr[i];
    }

    arr[index] = element;
    return 1; // Return 1 to indicate success
}

int main() {
    int arr[100] = {7, 8, 12, 27, 88};
    int size = 5, element = 45, index = 1, capacity = 100;  // Define and initialize capacity

    printf("Original array: ");
    display(arr, size);

    // Call indexInsertion with the corrected 'index' (3) and store the result. critically, make sure 'capacity' is initialized.
     int insertionResult = indexInsertion(arr, size, element, index, capacity);

    if (insertionResult == 1) {
        size++; // Increment size only if insertion was successful
        printf("Element %d inserted at index %d\n", element, index);
    } else {
        printf("Insertion failed.\n"); // Tell user if insertion failed.
    }

    printf("Array after insertion: ");
    display(arr, size);

    return 0;
}