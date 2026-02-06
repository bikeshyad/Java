#include<stdio.h>
#include<stdlib.h>

void reversearray(int arr[], int size)
{
    int start = 0;
    int end = size - 1;

    while(start < end)
    {
        // swap arr[start] and arr[end]
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    int arr[] = {34, 23, 45, 67, 89, 12, 90, 11, 9};
    int size = (sizeof(arr) / sizeof(arr[0]));

    printf("Original array: ");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    reversearray(arr, size);

    printf("\nReversed array: ");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    return 0;
}
