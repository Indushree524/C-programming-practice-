#include <stdio.h>

int main() {
    int units;
    float bill;

    scanf("%d", &units);

    if (units <= 100)
        bill = units * 1.5;
    else if (units <= 200)
        bill = 150 + (units - 100) * 2.5;
    else
        bill = 400 + (units - 200) * 4;

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}
