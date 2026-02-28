#include <stdio.h>

void reverseArray(int arr[], int length) {
    int start = 0;
    int end = length - 1;

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

int main() {
    int length;
    printf("Enter the number of elements: ");
    scanf("%d", &length);

    int arr[length];
    printf("Enter the elements: ");
    for (int i = 0; i < length; i++) {
        scanf("%d", &arr[i]);
    }

    printf("The reversed array is: ");
    reverseArray(arr, length);
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}

