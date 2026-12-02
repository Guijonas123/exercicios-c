#include <stdio.h>

int main() {
    int stock_tv = 8;
    int stock_portatil = 5;
    int stock_maquina = 6;
    int stock_consola = 4;

    int opcao = -1;
    int produto = 0;
    int quantidade = 0;

    while (opcao != 0) {
        printf("\n=== ARMAZEM WORTEN ===\n");
        printf("1 - Entrada de material\n");
        printf("2 - Saida de material\n");
        printf("3 - Ver stock\n");
        printf("0 - Sair\n");
        printf("Escolhe uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\nQual produto vai entrar?\n");
            printf("1 - Smart TV (stock: %d)\n", stock_tv);
            printf("2 - Portatil (stock: %d)\n", stock_portatil);
            printf("3 - Maquina de lavar (stock: %d)\n", stock_maquina);
            printf("4 - Consola (stock: %d)\n", stock_consola);
            printf("Produto: ");
            scanf("%d", &produto);

            printf("Quantas unidades entram? ");
            scanf("%d", &quantidade);

            if (quantidade <= 0) {
                printf("Quantidade invalida!\n");
            } else if (produto == 1) {
                stock_tv = stock_tv + quantidade;
                printf("Novo stock da Smart TV: %d\n", stock_tv);
            } else if (produto == 2) {
                stock_portatil = stock_portatil + quantidade;
                printf("Novo stock do Portatil: %d\n", stock_portatil);
            } else if (produto == 3) {
                stock_maquina = stock_maquina + quantidade;
                printf("Novo stock da Maquina de lavar: %d\n", stock_maquina);
            } else if (produto == 4) {
                stock_consola = stock_consola + quantidade;
                printf("Novo stock da Consola: %d\n", stock_consola);
            } else {
                printf("Produto invalido!\n");
            }
        } else if (opcao == 2) {
            printf("\nQual produto vai sair?\n");
            printf("1 - Smart TV (stock: %d)\n", stock_tv);
            printf("2 - Portatil (stock: %d)\n", stock_portatil);
            printf("3 - Maquina de lavar (stock: %d)\n", stock_maquina);
            printf("4 - Consola (stock: %d)\n", stock_consola);
            printf("Produto: ");
            scanf("%d", &produto);

            printf("Quantas unidades saem? ");
            scanf("%d", &quantidade);

            if (quantidade <= 0) {
                printf("Quantidade invalida!\n");
            } else if (produto == 1) {
                if (quantidade > stock_tv) {
                    printf("Nao ha stock suficiente!\n");
                } else {
                    stock_tv = stock_tv - quantidade;
                    printf("Novo stock da Smart TV: %d\n", stock_tv);
                }
            } else if (produto == 2) {
                if (quantidade > stock_portatil) {
                    printf("Nao ha stock suficiente!\n");
                } else {
                    stock_portatil = stock_portatil - quantidade;
                    printf("Novo stock do Portatil: %d\n", stock_portatil);
                }
            } else if (produto == 3) {
                if (quantidade > stock_maquina) {
                    printf("Nao ha stock suficiente!\n");
                } else {
                    stock_maquina = stock_maquina - quantidade;
                    printf("Novo stock da Maquina de lavar: %d\n", stock_maquina);
                }
            } else if (produto == 4) {
                if (quantidade > stock_consola) {
                    printf("Nao ha stock suficiente!\n");
                } else {
                    stock_consola = stock_consola - quantidade;
                    printf("Novo stock da Consola: %d\n", stock_consola);
                }
            } else {
                printf("Produto invalido!\n");
            }
        } else if (opcao == 3) {
            printf("\n--- STOCK ATUAL ---\n");
            printf("Smart TV: %d\n", stock_tv);
            printf("Portatil: %d\n", stock_portatil);
            printf("Maquina de lavar: %d\n", stock_maquina);
            printf("Consola: %d\n", stock_consola);
        } else if (opcao == 0) {
            printf("A sair do programa...\n");
        } else {
            printf("Opcao invalida!\n");
        }
    }

    return 0;
}