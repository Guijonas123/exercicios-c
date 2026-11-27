#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 1) {
        printf("NO\n");
        return 0;
    }

    int atual = 1;

    for (int linha = 1; linha <= n; linha++) {
        for (int col = 1; col <= linha; col++) {
            if (col > 1) {
                printf(" ");
            }
            printf("%d", atual);
            atual++;
        }
        printf("\n");
    }

    return 0;
}