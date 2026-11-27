#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 0) {
        printf("NO\n");
        return 0;
    }

    int temp = n;
    int num_algarismos = 0;
    int invertido = 0;

    do {
        int digito = temp % 10;
        invertido = invertido * 10 + digito;
        num_algarismos++;
        temp /= 10;
    } while (temp > 0);

    const char *capicua = (invertido == n) ? "YES" : "NO";

    printf("%d %d %s\n", num_algarismos, invertido, capicua);

    return 0;
}