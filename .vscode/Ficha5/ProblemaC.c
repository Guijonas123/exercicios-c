#include <stdio.h>

void analisar_numero_rec(long long n, int i, int *count, int *sum, int *digits){
    if(n == 0){
        return;
    }
    int digito = n % 10;

    if(digito == i){
        (*count)++;
    }
    (*sum) += digito;
    (*digits)++;

    analisar_numero_rec(n / 10, i, count, sum, digits);
}

void processar_exercicios(long long n, int i){
    if(n <= 0 || i < 0 || i > 9){
        printf("NO\n");
        return;
    }
    int count = 0;
    int sum = 0; 
    int digits = 0;

    analisar_numero_rec(n, i, &count, &sum, &digits);

    printf("%d %d %d\n", count, sum, digits);
}

int main(){
    long long n;
    int i;
    
    if (scanf("%lld", &n) == 1){
        if (scanf("%d", &i) == 1){
            processar_exercicios(n, 1);
        } else {
            printf ("NO\n");
        }
    } else {
        printf("NO\n");
    }

    return 0;
}
