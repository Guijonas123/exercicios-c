#include <stdio.h>

int main() {
    char genero;
    double peso;
    int altura_cm;

    if (scanf(" %c %lf %d", &genero, &peso, &altura_cm) == 3) {
        
        if (peso <= 0 || altura_cm <= 0 || (genero != 'M' && genero != 'H')) {
            printf("NO\n");
        } else {
            double altura_m = altura_cm / 100.0;
            
            double imc = peso / (altura_m * altura_m);

            int eh_obeso = 0;
            if (genero == 'M' && imc >= 32.4) {
                eh_obeso = 1;
            } else if (genero == 'H' && imc >= 31.2) {
                eh_obeso = 1;
            }

            if (eh_obeso) {
                printf("%.3f YES\n", imc);
            } else {
                printf("%.3f NO\n", imc);
            }
        }
    } else {
        printf("NO\n");
    }

    return 0;
}