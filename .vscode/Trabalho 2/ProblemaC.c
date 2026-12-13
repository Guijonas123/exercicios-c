#include <stdio.h>

#define MAX_N 300

int matriz[MAX_N][MAX_N];
long long rot[MAX_N / 2]; 
int anel[4 * MAX_N];      

//a rotação do cofre antigo
//problema c
//N sempre nº par

int main() {
    int N, Q;
    if (scanf("%d %d", &N, &Q) != 2) {
        return 0;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < Q; i++) {
        int K;
        long long R;
        scanf("%d %lld", &K, &R);
        rot[K - 1] += R;
    }

    int num_aneis = N / 2;

    for (int k = 0; k < num_aneis; k++) {
        int len = 0;
        int fim = N - 1 - k;

        for (int j = k; j < fim; j++) anel[len++] = matriz[k][j];
        for (int i = k; i < fim; i++) anel[len++] = matriz[i][fim];
        for (int j = fim; j > k; j--) anel[len++] = matriz[fim][j];
        for (int i = fim; i > k; i--) anel[len++] = matriz[i][k];

        int shift = (int)(((rot[k] % len) + len) % len);

        int idx = 0;
        for (int j = k; j < fim; j++) {
            matriz[k][j] = anel[(idx - shift + len) % len];
            idx++;
        }
        for (int i = k; i < fim; i++) {
            matriz[i][fim] = anel[(idx - shift + len) % len];
            idx++;
        }
        for (int j = fim; j > k; j--) {
            matriz[fim][j] = anel[(idx - shift + len) % len];
            idx++;
        }
        for (int i = fim; i > k; i--) {
            matriz[i][k] = anel[(idx - shift + len) % len];
            idx++;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d%c", matriz[i][j], (j == N - 1) ? '\n' : ' ');
        }
    }
    //cofre aberto
    return 0;
}