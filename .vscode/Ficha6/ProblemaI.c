#include <stdio.h>
#include <math.h>

int main(void) {
    double eps;

    if (scanf("%lf", &eps) != 1 || eps <= 0.0 || eps >= 1.0) {
        printf("NO\n");
        return 0;
    }

    double pi = 3.0;
    int sinal = 1;
    long long n = 2; /* denominadores iniciais: n * (n + 1) * (n + 2) -> 2 * 3 * 4 */
    long long termos = 0;
    double termo;

    do {
        termo = sinal * (4.0 / ((double)n * (n + 1) * (n + 2)));
        pi += termo;
        termos++;

        sinal = -sinal;
        n += 2;
    } while (fabs(termo) >= eps);

    printf("%.8f %lld\n", pi, termos);

    return 0;
}