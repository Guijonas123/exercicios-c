#include <stdio.h>

#define MAX_N 100

int tabuleiro[MAX_N][MAX_N];

//o quebra cabeça deslizante
//exercicio d

int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &tabuleiro[i][j]);
        }
    }

    int M;
    scanf("%d", &M);

    int lin = 0, col = 0;

    for (int i = 0; i < M; i++) {
        char mov;
        scanf(" %c", &mov); 

        int nova_lin = lin;
        int nova_col = col;

        if (mov == 'C') {
            nova_lin--;
        } else if (mov == 'B') {
            nova_lin++;
        } else if (mov == 'E') {
            nova_col--;
        } else if (mov == 'D') {
            nova_col++;
        }

        if (nova_lin >= 0 && nova_lin < N && nova_col >= 0 && nova_col < N) {
            int temp = tabuleiro[lin][col];
            tabuleiro[lin][col] = tabuleiro[nova_lin][nova_col];
            tabuleiro[nova_lin][nova_col] = temp;

            lin = nova_lin;
            col = nova_col;
        }
    }

    int vitoria = 1;
    for (int i = 0; i < N && vitoria; i++) {
        for (int j = 0; j < N; j++) {
            if (tabuleiro[i][j] != i * N + j) {
                vitoria = 0;
                break;
            }
        }
    }

    if (vitoria) {
        printf("VITORIA\n");
    } else {
        printf("DERROTA\n");
    }

    return 0;
}