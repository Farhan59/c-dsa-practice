#include <stdio.h>

int isPalindrome(int arr[], int length) {
    int start = 0;
    int end = length - 1;

    while (start < end) {
        if (arr[start] != arr[end]) {
            return 0; // Not a palindrome
        }
        start++;
        end--;
    }

    return 1; // Palindrome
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

    if (isPalindrome(arr, length)) {
        printf("The array is a palindrome.\n");
    } else {
        printf("The array is not a palindrome.\n");
    }

    return 0;
}

