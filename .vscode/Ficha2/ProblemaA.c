#include <stdio.h>

int main() {
    int a, b;
    char op;

    if (scanf("%d %c %d", &a, &op, &b) == 3) {
        int resultado;
        switch (op) {
            case '+':
                resultado = a + b;
                printf("%d\n", resultado);
                break;
            case '-':
                resultado = a - b;
                printf("%d\n", resultado);
                break;
            case '*':
                resultado = a * b;
                printf("%d\n", resultado);
                break;
            case '/':
                if (b == 0) {
                    printf("NO\n");
                } else {
                    resultado = a / b;
                    printf("%d\n", resultado);
                }
                break;
            default:
                printf("NO\n");
                break;
        }
    } else {
        printf("NO\n");
    }

    return 0;
}