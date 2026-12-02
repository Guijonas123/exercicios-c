#include <stdio.h>

int main(){

    int numero[5];
    int resultado;

    printf("Escreve 5 numeros inteiros com um espaço entre cada um\n");
    scanf("%d %d %d %d %d", &numero[0], &numero[1], &numero[2], &numero[3], &numero[4]);

    resultado = numero[0] + numero[1] + numero[2] + numero[3] + numero[4];
    printf("%d\n", resultado);

}