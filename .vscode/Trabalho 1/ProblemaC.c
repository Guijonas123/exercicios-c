#include <stdio.h>

unsigned long long contar_quadrados(int n) {
    if (n == 0) {
        return 1;
    }
    return 2 * contar_quadrados(n - 1) + 1;
}

int main() {
    int n;
    
    if (scanf("%d", &n) == 1) {
        unsigned long long total = contar_quadrados(n);
        printf("%llu\n", total);
    }
    
    return 0;
}