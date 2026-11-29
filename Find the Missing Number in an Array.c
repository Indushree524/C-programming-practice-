#include <stdio.h>

int main() {
    int a[9], sum = 0, n = 10;

    printf("Enter 9 numbers from 1 to 10:\n");

    for (int i = 0; i < 9; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    int missing = n * (n + 1) / 2 - sum;

    printf("Missing Number = %d", missing);

    return 0;
}
