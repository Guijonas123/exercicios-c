#include <stdio.h>

int main(void){

    double tempo;
    double distancia;
    double velocidade;
    
    printf("Bem vindo á calculadora de velocidade.\n");
    printf("Escreve o tempo que demorou em segundos.\n");
    scanf("%lf", &tempo);
    printf("Escreve a distância percorrida em metros.\n");
    scanf("%lf", &distancia);

    velocidade = distancia / tempo;

    printf("A velocidade é de %.2lf m/s\n", velocidade);

    return 0;
}