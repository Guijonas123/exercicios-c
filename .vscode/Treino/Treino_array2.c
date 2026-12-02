#include <stdio.h>

int main(){

    int numeros[5];

    printf("Escreve 5 numeros inteiros com um espaço entre cada um\n");
    scanf("%d %d %d %d %d", &numeros[0], &numeros[1], &numeros[2], &numeros[3], &numeros[4]);

    for(int i = 0; i < 5; i++){
        printf("%d\n", numeros[i]);
    }

    return 0;
}