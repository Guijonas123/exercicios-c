#include<stdio.h>  

long long int fact(int n){
    if (n < 0) {
        return -1;
    }

    long long int resultado = 1;

    for (int i = 1; i <= n; i++){
        resultado = resultado * i;
    }
return resultado;
}

long long int comb(int n, int k){
    if(n < 0 || k < 0 || k > n){
        return -1;
    }

    long long int f_n = fact(n);
    long long int f_k = fact(k);
    long long int f_nk = fact(n - k);

    long long int resultado = f_n / (f_k * f_nk);
        
    return resultado;
}

int main (){
    int n, k;

    scanf("%d", &n);
    scanf("%d", &k);

    long long int resultado = comb(n, k);

    if (resultado == -1) {
        printf("NO\n");
    } else {
        printf("%lld\n", resultado);
    }

   return 0;
}