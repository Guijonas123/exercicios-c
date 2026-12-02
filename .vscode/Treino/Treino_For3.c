
#include <stdio.h>

int main(){

    int num1;
    int resultado = 0;

    printf("Escreve um número inteiro:\n");
    scanf("%d", &num1);

    for(int i = num1; i >= 1; i--){
        resultado = resultado + i;
    }

    printf("Resultado: %d\n", resultado);

    return 0;
}
