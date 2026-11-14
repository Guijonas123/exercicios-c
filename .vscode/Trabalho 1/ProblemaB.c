#include <stdio.h>
#include <string.h>

#define MAX_N 1005
#define MAX_E 20

long long memo[MAX_N][MAX_E];
int target_d;

long long resolver(int moedas, int energia) {
    if (energia < 0) return 0;
    if (moedas == target_d && energia == 0) return 1;
    if (moedas < target_d || energia == 0) return 0;

    if (memo[moedas][energia] != -1) {
        return memo[moedas][energia];
    }

    long long total_maneiras = 0;
    
    // 1. Sacrifício
    total_maneiras += resolver(moedas - 1, energia - 1);
    
    // 2. Metade
    if (moedas % 2 == 0) {
        total_maneiras += resolver(moedas / 2, energia - 2);
    }

    // 3. Terço
    if (moedas % 3 == 0) {
        total_maneiras += resolver(moedas / 3, energia - 3);
    }

    return memo[moedas][energia] = total_maneiras;
}

int main() {
    int n, d, e;

    if(scanf("%d %d %d", &n, &d, &e) == 3){
    
        target_d = d;

        memset(memo, -1, sizeof(memo));

        long long resultado = resolver(n, e);

        printf("%lld\n", resultado);

    }
    return 0;
}