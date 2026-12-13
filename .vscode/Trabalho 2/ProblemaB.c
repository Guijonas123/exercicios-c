#include <stdio.h>

#define MAX 500

int grelha[MAX][MAX];

int main() {
    int L, C;
    if (scanf("%d %d", &L, &C) != 2) {
        return 0;
    }

    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &grelha[i][j]);
        }
    }

    int embarcacoes = 0;

    for (int i = 0; i < L; i++) {
        for (int j = 0; j < C; j++) {
            int atual = grelha[i][j];
            int eh_embarcacao = 1;

            if (i > 0 && grelha[i - 1][j] >= atual) {
                eh_embarcacao = 0;
            }
            if (i < L - 1 && grelha[i + 1][j] >= atual) {
                eh_embarcacao = 0;
            }
            if (j > 0 && grelha[i][j - 1] >= atual) {
                eh_embarcacao = 0;
            }
            if (j < C - 1 && grelha[i][j + 1] >= atual) {
                eh_embarcacao = 0;
            }

            if (eh_embarcacao) {
                embarcacoes++;
            }
        }
    }

    printf("%d\n", embarcacoes);

    return 0;
}