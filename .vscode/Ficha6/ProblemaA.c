#include <stdio.h>

int main(void) {
    int numero;
    long long int soma_pares = 0;
    long long int produto_impares = 1;

    while (scanf("%d", &numero) == 1 && numero != 0) {
        if (numero % 2 == 0) {
            soma_pares += numero;
        } else {
            produto_impares *= numero;
        }
    }

    printf("%lld %lld\n", soma_pares, produto_impares);

    return 0;
}