
#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;

    if (scanf("%d", &a) != 1 ||
        scanf("%d", &b) != 1 ||
        scanf("%d", &c) != 1) {
        printf("NO\n");
        return 0;
    }

    if (a < 0 || a > 20 ||
        b < 0 || b > 20 ||
        c < 0 || c > 20) {
        printf("NO\n");
        return 0;
    }

    double aval_continua = (a * 0.4) + (b * 0.6);
    int d = (int)round(aval_continua);

    int nota_final;

    if (d >= 10) {
        nota_final = (d > c) ? d : c;
    } else {
        nota_final = c;
    }

    printf("%d\n", nota_final);

    return 0;
}
