#include <stdio.h>
#include <math.h>
void main() {
    float a, b, c, disc, root1, root2, ip, rp;
    printf("\nEnter three values of co-efficient\n");
    scanf("%f %f %f", &a, &b, &c);
    if (a == 0) {
        printf("Not a quadratic equation\n");
        return;
    }
    disc = b*b - 4*a*c;
    if (disc > 0) {
        root1 = (-b + sqrt(disc)) / (2*a);
        root2 = (-b - sqrt(disc)) / (2*a);
        printf("Roots are real and distinct\n");
        printf("Root1 = %.2f, Root2 = %.2f\n", root1, root2);
    } else if (disc == 0) {
        root1 = root2 = -b / (2*a);
        printf("Roots are real and equal\n");
        printf("Root1 = Root2 = %.2f\n", root1);
    } else {
        rp = -b / (2*a);
        ip = sqrt(-disc) / (2*a);
        printf("Roots are complex\n");
        printf("Root1 = %.2f + %.2fi\n", rp, ip);
        printf("Root2 = %.2f - %.2fi\n", rp, ip);
    }
}
