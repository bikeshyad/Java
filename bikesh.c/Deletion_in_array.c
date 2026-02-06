#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int n) {
    // Traversal
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int indexDeletion(int arr[], int size, int index, int capacity) {
    // deletion
    if (size >= capacity) {
        printf("Array is full. Cannot insert.\n");
        return 0; // Return 0 to indicate failure
    }

    if (index < 0 || index > size) {
        printf("Invalid index for insertion.\n");
        return 0; // Return 0 to indicate failure
    }

    for (int i = index; i < size-1; i++) {
         arr[i]=arr[i + 1] ;
    }

    
    return 1; // Return 1 to indicate success
}

int main() {
    int arr[100] = {7, 8, 12, 27, 88};
    int size = 5,  index = 1, capacity = 100;  // Define and initialize capacity

    printf("Original array: ");
    display(arr, size);

    // Call indexInsertion with the corrected 'index' (3) and store the result. critically, make sure 'capacity' is initialized.
    indexDeletion(arr, size,  index, capacity);

    size--;

    printf("Array after Deletion: ");
    display(arr, size);

    return 0;
}