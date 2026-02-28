#include <stdio.h>

int recursive(int n) {
    if (n <= 0)
        return 0;
    return n + recursive(n - 2);
}

int main() {
    int result = recursive(6);
    printf("%d\n", result);
    return 0;
}

