#include <stdio.h>
void main() {
    int num, temp, digit, sum = 0, count = 0;
    printf("\nEnter the number: ");
    scanf("%d", &num);
    temp = num;
    while (temp > 0) {
        digit = temp % 10;
        sum = sum + digit;
        count++;
        temp = temp / 10;
    }
    printf("Total digits = %d\n", count);
    printf("Sum of digits = %d\n", sum);
}
