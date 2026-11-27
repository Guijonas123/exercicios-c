#include <stdio.h>

int primo(int n) {
    if (n < 2) {
        return 0;
    }

    for (int d = 2; d <= n / d; d++) {
        if (n % d == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int ini, fim;

    if (scanf("%d %d", &ini, &fim) != 2) {
        return 1;
    }

    if (ini < 0 || fim < 0) {
        printf("NO\n");
        return 0;
    }

    int encontrou = 0;

    for (int p = ini; p <= fim - 2; p++) {
        if (primo(p) && primo(p + 2)) {
            printf("%d %d\n", p, p + 2);
            encontrou = 1;
        }
    }

    if (!encontrou) {
        printf("NONE\n");
    }

    return 0;
}