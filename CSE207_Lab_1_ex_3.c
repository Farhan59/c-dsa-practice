#include <stdio.h>

void findDuplicate(int arr[], int length) {
    printf("Duplicate elements in the given array: ");
    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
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

    findDuplicate(arr, length);

    return 0;
}
