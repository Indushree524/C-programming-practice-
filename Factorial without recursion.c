#include <stdio.h>
int main() {
    int num, i;
    unsigned long long factorial = 1;
    printf("\nEnter a non negative number: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Factorial of a negative number doesn't exist\n");
    } else {
        for (i = 1; i <= num; i++)
            factorial = factorial * i;
        printf("Factorial of %d = %llu\n", num, factorial);
    }
    return 0;
}
