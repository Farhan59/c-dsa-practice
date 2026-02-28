#include <stdio.h>

void findSecondMaxMin(int arr[], int size) {
    int max = arr[0];
    int secondMax = arr[0];
    int min = arr[0];
    int secondMin = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            secondMax = max;
            max = arr[i];
        } else if (arr[i] > secondMax && arr[i] < max) {
            secondMax = arr[i];
        }

        if (arr[i] < min) {
            secondMin = min;
            min = arr[i];
        } else if (arr[i] < secondMin && arr[i] > min) {
            secondMin = arr[i];
        }
    }

    printf("Second Maximum: %d\n", secondMax);
    printf("Second Minimum: %d\n", secondMin);
}

int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sample Input: ");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(",");
        }
    }
    printf("\n");

    findSecondMaxMin(arr, size);

    return 0;
}
