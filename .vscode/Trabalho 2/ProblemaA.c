#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    long long anterior, atual;
    long long desnivel_atual = 0;
    long long desnivel_maximo = 0;

    scanf("%lld", &anterior);

    for (int i = 1; i < n; i++) {
        scanf("%lld", &atual);

        if (atual > anterior) {
            desnivel_atual += (atual - anterior);
            if (desnivel_atual > desnivel_maximo) {
                desnivel_maximo = desnivel_atual;
            }
        } else {
            desnivel_atual = 0;
        }

        anterior = atual;
    }

    printf("%lld\n", desnivel_maximo);

    return 0;
}