#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 0) {
        printf("NO\n");
        return 0;
    }

    for (int linha = 0; linha <= n; linha++) {
        for (int k = 0; k <= linha; k++) {
            long long comb = 1;

            for (int i = 1; i <= k; i++) {
                comb = comb * (linha - i + 1) / i;
            }

            if (k > 0) {
                printf(" ");
            }
            printf("%lld", comb);
        }
        printf("\n");
    }

    return 0;
}