#include <stdio.h>

/* Protótipos das funções de conversão */
double celsiusParaFahrenheit(double celsius);
double fahrenheitParaCelsius(double fahrenheit);

int main(void) {
    char opcao;
    double temp, resultado;

    /* Leitura do caractere de opção */
    if (scanf(" %c", &opcao) != 1) {
        return 0;
    }

    /* Leitura da temperatura */
    if (scanf("%lf", &temp) != 1) {
        return 0;
    }

    /* Verificação da opção e cálculo */
    if (opcao == 'F') {
        resultado = celsiusParaFahrenheit(temp);
        printf("%.1f\n", resultado);
    } else if (opcao == 'C') {
        resultado = fahrenheitParaCelsius(temp);
        printf("%.1f\n", resultado);
    } else {
        printf("NO\n");
    }

    return 0;
}

/* Implementação das funções */

double celsiusParaFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheitParaCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}