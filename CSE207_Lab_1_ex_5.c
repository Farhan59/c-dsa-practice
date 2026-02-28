#include <stdio.h>

void insertElement(int arr[], int *length, int element, int position) {
    if (position < 1 || position > *length + 1) {
        printf("Invalid position. Insertion failed.\n");
        return;
    }

    for (int i = *length - 1; i >= position - 1; i--) {
        arr[i + 1] = arr[i];
    }

    arr[position - 1] = element;
    *length += 1;
}

int main() {
    int length;
    printf("Enter the length of the array: ");
    scanf("%d", &length);

    int arr[length];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < length; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Input array elements: ");
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
        if (i < length - 1) {
            printf(", ");
        }
    }
    printf("\n");

    int element;
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    int position;
    printf("Enter the position where to insert: ");
    scanf("%d", &position);

    insertElement(arr, &length, element, position);

    printf("Array elements after insertion: ");
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
        if (i < length - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}

