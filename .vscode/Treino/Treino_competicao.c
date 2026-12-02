#include <stdio.h>

int main() {
    int opcao = 0;
    int pin = 0;
    int pin_registado = 0;

    while (opcao != 3) {
        printf("1 - Sign In\n");
        printf("2 - Log In\n");
        printf("3 - Sair\n");

        if (scanf("%d", &opcao) == 1) {
            if (opcao == 1) {
                int novo_pin;
                printf("Escreve o teu PIN de 6 digitos:\n");

                if (scanf("%d", &novo_pin) == 1 && novo_pin >= 100000 && novo_pin <= 999999) {
                    pin = novo_pin;
                    pin_registado = 1;
                    printf("PIN registado com sucesso.\n");
                } else {
                    printf("PIN escrito de forma errada.\n");
                }
            } else if (opcao == 2) {
                if (!pin_registado) {
                    printf("Ainda nao existe nenhum PIN registado.\n");
                } else {
                    int tentativa;
                    printf("Introduz o teu PIN de 6 digitos:\n");

                    if (scanf("%d", &tentativa) == 1 && tentativa == pin) {
                        printf("Login efetuado com sucesso.\n");
                    } else {
                        printf("PIN incorreto.\n");
                    }
                }
            } else if (opcao == 3) {
                printf("A sair...\n");
                return 0;
            }
        }
    }

    return 0;
}