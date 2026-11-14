#include <stdio.h>
#include <math.h>

int main() {
    int total_refeicoes;

    if (scanf("%d", &total_refeicoes) == 1) {
        
        if (total_refeicoes < 0) {
            printf("NO\n");
        } else {
            double custo_total = 0.0;
            
            double p1 = 2.49;
            double p2 = 2.49 * 0.95;       // ~2.3655
            double p3 = p2 * 0.93;          // ~2.20
            double p4 = p3 * 0.90;          // Desconto de 10%
            double p5 = p4 * 0.85;          // Desconto de 15%

            for (int i = 1; i <= total_refeicoes; i++) {
                double preco_unitario;
                if (i <= 50) {
                    preco_unitario = p1;
                } else if (i <= 100) {
                    preco_unitario = p2;
                } else if (i <= 200) {
                    preco_unitario = p3;
                } else if (i <= 300) {
                    preco_unitario = p4;
                } else {
                    preco_unitario = p5;
                }
                
                custo_total += round(preco_unitario * 100.0) / 100.0;
            }

            printf("%.2f\n", custo_total);
        }
    } else {
        printf("NO\n");
    }

    return 0;
}