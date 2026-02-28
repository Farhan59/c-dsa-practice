#include <stdio.h>

void deleteElement(int arr[], int *length, int position) {
    if (position < 1 || position > *length) {
        printf("Invalid position. Deletion failed.\n");
        return;
    }

    for (int i = position - 1; i < *length - 1; i++) {
        arr[i] = arr[i + 1];
    }

    *length -= 1;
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

    printf("\n\n\nArray elements: ");
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
        if (i < length - 1) {
            printf(", ");
        }
    }
    printf("\n");

    int position;
    printf("Enter the position to delete: ");
    scanf("%d", &position);

    deleteElement(arr, &length, position);

    printf("Array elements after deletion: ");
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
        if (i < length - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}

