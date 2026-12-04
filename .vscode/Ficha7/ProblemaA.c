#include <stdio.h>

void lervetor(int v[], int tamanho){
    for(int i = 0; i < tamanho; i++){
        scanf("%d", &v[i]);
    }
}

int somaextremos(int v[], int tamanho){

    int maior = v[0];
    int menor = v[0];

    for(int i = 1; i < tamanho; i++){
        if(v[i] > maior){
            maior = v[i];
        }
        if (v[i] < menor){
            menor = v[i];
        }
    }
    return maior + menor;
}

int main(){

    int n;
    int v[10000];

    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) {
        printf("NO\n");
        return 0;
    }

    if(n > 0){
        lervetor(v, n);
    }

    int resultado = somaextremos(v, n);
    printf("%d\n", resultado);

    return 0;
}