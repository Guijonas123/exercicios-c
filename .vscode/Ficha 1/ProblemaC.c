#include <stdio.h>

int main() {
    float preco, preco_final;
    int desconto;

    scanf("%f", &preco);
    scanf("%d", &desconto);

    preco_final = preco * (1.0 - (float)desconto / 100.0);

    printf("%.2f\n", preco_final);

    return 0;
}