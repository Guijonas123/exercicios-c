#include <stdio.h>

void trib(int n, unsigned long long int *result) {
    if (result == NULL) {
        return;
    }

    if (n == 0) {
        *result = 0;
    } else if (n == 1) {
        *result = 1;
    } else if (n == 2) {
        *result = 2;
    } else {
        unsigned long long int t0 = 0, t1 = 1, t2 = 2;

        for (int i = 3; i <= n; i++) {
            unsigned long long int atual = t0 + t1 + t2;
            t0 = t1;
            t1 = t2;
            t2 = atual;
        }

        *result = t2;
    }
}

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 0) {
        printf("NO\n");
        return 0;
    }

    unsigned long long int resultado = 0;
    trib(n, &resultado);
    printf("%llu\n", resultado);

    return 0;
}