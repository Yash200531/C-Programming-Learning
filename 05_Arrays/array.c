/*
    1D Arrays in C: Explanation and Example

    - Declaration: int arr[size];
    - Initialization: int arr[5] = {1, 2, 3, 4, 5};
    - Access: arr[i] (i = index)
    - Memory: Stored in contiguous memory locations
    - Traversal: Single loop for elements
    - Use cases: Lists, sequences, simple data storage
*/
#include <stdio.h>

int main() {
    // Declaration and initialization
    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;

    // Printing the array
    printf("1D Array contents:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    // Modifying an element
    arr[2] = 10;
    printf("\nAfter modification: arr[2] = %d\n", arr[2]);

    // Input from user
    printf("\nEnter values for a 3-element array:\n");
    int userArr[3];
    for (int i = 0; i < 3; i++) {
        printf("Enter element [%d]: ", i);
        scanf("%d", &userArr[i]);
    }
    printf("\nUser-entered array:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", userArr[i]);
    }
    printf("\n");

    // Finding the sum of elements
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    printf("\nSum of arr elements: %d\n", sum);

    // Finding the maximum element
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    printf("Maximum element in arr: %d\n", max);

    // Finding the minimum element
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    printf("Minimum element in arr: %d\n", min);

    // Searching for an element
    int search = 4;
    int found = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] == search) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        printf("Element %d found at index %d\n", search, found);
    } else {
        printf("Element %d not found\n", search);
    }

    return 0;
}
