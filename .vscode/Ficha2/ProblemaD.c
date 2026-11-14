
#include <stdio.h>

long long avaliar(int n) {
    if (n % 2 == 0) { // Se for par
        if (n == 0) {
            return 0;
        } else if (n % 3 == 0) {
            return 1000000000LL + n;
        } else {
            return 500000000LL - n;
        }
    } else { // Se for ímpar
        if (n % 5 == 0) {
            return -500000000LL + n;
        } else {
            return -1000000000LL - n;
        }
    }
}

int main(void) {
    int a, b;

    if (scanf("%d", &a) == 1 && scanf("%d", &b) == 1) {
        if (a == b) {
            printf("IGUAL\n");
        } else {
            long long val_a = avaliar(a);
            long long val_b = avaliar(b);

            if (val_a < val_b) {
                printf("MENOR\n");
            } else {
                printf("MAIOR\n");
            }
        }
    } else {
        printf("NO\n");
    }

    return 0;
}
