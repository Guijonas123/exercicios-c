#include <stdio.h>

int lervetor(int v[], int tamanho){
    for(int i = 0; i < tamanho; i++){
        if (scanf("%d", &v[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

int valormaximo(int v[], int tamanho, int limite, int *maximo){
    int encontrou = 0;
    int teto = 0;

    for(int i = 0; i < tamanho; i++){
        if (v[i] < limite) {
            if (!encontrou || v[i] > teto) {
                teto = v[i];
                encontrou = 1;
            }
        }
    }

    if (!encontrou) {
        return 0;
    }

    *maximo = teto;
    return 1;
}

int main(){

    int n;
    int v[10000];

    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) {
        printf("NO\n");
        return 0;
    }

    if (!lervetor(v, n)) {
        printf("NO\n");
        return 0;
    }

    int limite;
    if (scanf("%d", &limite) != 1) {
        printf("NO\n");
        return 0;
    }

    int resultado;
    if (!valormaximo(v, n, limite, &resultado)) {
        printf("NO\n");
        return 0;
    }

    printf("%d\n", resultado);

    return 0;
}