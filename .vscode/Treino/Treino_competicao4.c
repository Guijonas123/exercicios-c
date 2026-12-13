#include <stdio.h>

void lervetor(double v[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        scanf("%lf", &v[i]);
    }
}

int main(void) {
    int opcao = 0;

    while (opcao != 5) {
        printf("\n------ Calculadora ------\n");
        printf("1 - Soma\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) {
            printf("Entrada invalida.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (opcao == 5) {
            printf("A sair...\n");
            break;
        }

        if (opcao < 1 || opcao > 5) {
            printf("Opcao invalida. Tenta novamente.\n");
            continue;
        }

        int n;
        printf("Quantos numeros queres inserir (max 100)? ");
        if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
            printf("Quantidade invalida.\n");
            while (getchar() != '\n');
            continue;
        }

        double v[100];
        printf("Escreve os %d numeros:\n", n);
        lervetor(v, n);

        double resultado = v[0];
        int erro_divisao = 0;

        for (int i = 1; i < n; i++) {
            if (opcao == 1) {
                resultado += v[i];
            } else if (opcao == 2) {
                resultado -= v[i];
            } else if (opcao == 3) {
                resultado *= v[i];
            } else if (opcao == 4) {
                if (v[i] == 0.0) {
                    printf("Erro: divisao por zero nao permitida.\n");
                    erro_divisao = 1;
                    break;
                }
                resultado /= v[i];
            }
        }

        if (!erro_divisao) {
            printf("Resultado: %.4lf\n", resultado);
        }
    }

    return 0;
}