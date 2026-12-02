#include <stdio.h>

int opcao = 0;
float saldo = 1000;
float deposito;
float levantamento;


int main(void){
    while(opcao != 5){
        printf("1 - Consultar saldo atual\n");
        printf("2 - Depositar dinheiro\n");
        printf("3 - Levantar dinheiro\n");
        printf("4 - Consultar histórico\n");
        printf("5 - Sair\n");

        if(scanf("%d", &opcao) == 1){
            if(opcao == 1){
                printf("Saldo: %.2f\n", saldo);
            }
            else if (opcao == 2) {
                printf("Quanto pretende depositar?\n");
                scanf("%f", &deposito);
                if (deposito <= 0) {
                    printf("Valor inválido.\n");
                } else {
                    saldo += deposito;
                    printf("Saldo após transação: %.2f\n", saldo);
                }
            }
            else if(opcao == 3){
                printf("Quanto pretende levantar?\n");
                scanf("%f", &levantamento);
                if(levantamento <= 0){
                    printf("Valor inválido.\n");
                }
                else if (levantamento > saldo){
                    printf("Saldo insuficiente.\n");
                    printf("Saldo disponível no momento: %.2f\n", saldo);
                }
                else {
                    saldo -= levantamento;
                    printf("Saldo após transação: %.2f\n", saldo);
                }
            }
            else if(opcao == 4){
                //não sei usar nem fazer historico nem usar arrays nem sei oq é
            }
            else if(opcao == 5){
                printf("A sair...\n");
                break;
            }
            else{
                printf("Opção inválida.\n");
            }
        }

        //não sei switch. penso que fiz tudo oq sei das coisas que pediste.
        //já sei usar while, do while e for.

    }
    return 0;
}