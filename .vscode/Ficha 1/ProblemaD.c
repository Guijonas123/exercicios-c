#include <stdio.h>
#include <math.h>

int main(void) {
    float x;

    if (scanf("%f", &x) == 1) {
        float resultado = (2.0f * tanf(x)) / (1.0f + tanf(x) * tanf(x));

        printf("%.3f\n", resultado);
    }

    return 0;
}