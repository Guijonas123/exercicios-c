#include <stdio.h>

int main() {
    double a, b, c;
    double xv, yv;

    scanf("%lf", &a);
    scanf("%lf", &b);
    scanf("%lf", &c);

    xv = -b / (2.0 * a);
    yv = -(b * b - 4.0 * a * c) / (4.0 * a);

    printf("%.3f %.3f\n", xv, yv);

    return 0;
}