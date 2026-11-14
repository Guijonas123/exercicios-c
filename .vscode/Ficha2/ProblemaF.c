
#include <stdio.h>
#include <math.h>

int main(void) {
    double mensalidade, desconto, penalizacao, total;
    int fidelidade, sem_incidentes, idade;
    int decadas;

    scanf("%lf %d %d %d", &mensalidade, &fidelidade,
          &sem_incidentes, &idade);

    desconto = (fidelidade / 5 + sem_incidentes / 5) * 1.0;
    decadas = (idade + 9) / 10;
    penalizacao = decadas * 5.0;

    total = mensalidade * (1.0 + (penalizacao - desconto) / 100.0);

    if (mensalidade < 0 || fidelidade < 0 ||
        sem_incidentes < 0 || idade <= 0 ||
        desconto > penalizacao) {
        printf("NO\n");
    } else {
        printf("%.2f\n", round(total * 100.0) / 100.0);
    }

    return 0;
}
