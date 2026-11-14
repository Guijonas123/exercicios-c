#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    
    if (scanf("%d", &a) == 1 && scanf("%d", &b) == 1 && scanf("%d", &c) == 1) {
        if (a < 0 || a > 20 || b < 0 || b > 20 || c < 0 || c > 20) {
            printf("NO\n");
        } else {
            double media = (a * 0.5) + (b * 0.3) + (c * 0.2);
            int nota_final = (int)round(media);
            printf("%d\n", nota_final);
        }
    } else {
        printf("NO\n");
    }
    
    return 0;
}