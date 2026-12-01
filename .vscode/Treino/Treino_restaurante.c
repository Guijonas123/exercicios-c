#include <stdio.h>

int main(){
    int pessoas;
    float conta;
    int gorjeta;
    int opcao;
    int opcao_2;
    double gorjeta_double;
    double valor_final;
    double valor_final_por_pessoa;


    printf("Olá, quantas pessoas são?\n");
    scanf("%d", &pessoas);
    printf("Quanto foi o total da conta?\n");
    scanf("%f", &conta);
    printf("Pretende dar alguma gorjeta?\n");
    printf("Sim - 1 || Não - 2\n");
    if(scanf("%d", &opcao) == 1){
        if(opcao == 1){
            printf("Tem opções de 10, 15 e 20 porcento\n");
            if(scanf("%d", &gorjeta) == 1){
                if(gorjeta == 10){
                    printf("Muito obrigado, esperemos tê-lo de volta!\n");
                }
                else if(gorjeta == 15){
                    printf("Muito obrigado, estaremos aqui á sua espera!\n");
                }
                else if(gorjeta == 20){
                    printf("Muito obrigado, foi um prazer tê-lo aqui conosco, volte sempre que quiser!\n");
                }
                else{
                    printf("Opção inválida.\n");
                    return 1;
                }
            }
        }
        else if(opcao == 2){
            printf("Obrigado, fica então %.2f\n", conta);
        }
        else{
            printf("Opção inválida.\n");
            return 1;
        }
    }

    gorjeta_double = gorjeta / 100.0;
    valor_final = (conta * gorjeta_double) + conta;
    printf("O valor final é %.2lf\n", valor_final);
    

    printf("Pretende dividir por pessoa?\n");
    printf("Sim - 1 || Não - 2\n");

    if(scanf("%d", &opcao_2) == 1){
        if(opcao_2 == 1){
            valor_final_por_pessoa = valor_final / pessoas;
            printf("Muito bem, fica %.2lf por pessoa\n", valor_final_por_pessoa);
        }
        else if(opcao_2 == 2){
            printf("Muito bem, então são os %.2lf\n", valor_final);
        }
        else{
            printf("Desculpe, não percebi.\n");
            return 1;
        }
    }
    else{
        printf("Entrada inválida.\n");
        return 1;
    }
    

    return 0;
}