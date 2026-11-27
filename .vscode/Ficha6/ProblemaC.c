#include <stdio.h>

long long comb(int n, int k){
    long long r = 1;
    int i;
    for(i = 1; i <= k; i++)
        r = r * (n - i + 1) / i;
    return r;
}

long long esq(int N){
    long long s = 0;
    int n, k;
    for(n = 0;n <= N; n++)
        for(k = 0;k <= n; k++)
            s += comb(n, k);
    return s;
}

long long dir(int N){
    long long s = 0, p = 1;
    int n;
    for(n = 0; n <= N; n++){
        s += p;
        p *= 2;
    }
    return s;
}

int main(){
    int M, N, ok = 1;

    if (scanf("%d", &M) != 1 || M < 0) {
        printf("NO\n");
        return 0;
    }

    for (N = 0; N <= M; N++) {
        long long e = esq(N);
        long long d = dir(N);
        if (e == d) {
            printf("N=%d, %lld=%lld, OK\n", N, e, d);
        } else {
            ok = 0;
            printf("N=%d, %lld=%lld, NOT OK\n", N, e, d);
        }
    }

    printf("Até N=%d, igualdade %s\n", M, ok ? "OK" : "NOT OK");

    return 0;
}