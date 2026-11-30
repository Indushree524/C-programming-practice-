#include <stdio.h>
#include <math.h>

int main() {
    int n, digits;

    scanf("%d", &n);

    if (n == 0)
        digits = 1;
    else
        digits = (int)log10(fabs((double)n)) + 1;

    printf("Number of digits = %d", digits);

    return 0;
}
