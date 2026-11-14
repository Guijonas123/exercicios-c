#include <stdio.h>

int main() {
    long long A, B;
    long long K;
    
    if (scanf("%lld %lld %lld", &A, &B, &K) != 3) {
        return 0;
    }
    
    long long operacoes = 0;
    
    while (A != B && operacoes <= K) {
        if (A > B) {
            if (B == 0) break;
            
            long long vezes = A / B;
            if (A % B == 0) {
                vezes--;
            }
            if (vezes == 0) {
                vezes = 1;
            }
            
            operacoes += vezes;
            A -= vezes * B;
        } else {
            if (A == 0) break;
            
            long long vezes = B / A;
            if (B % A == 0) {
                vezes--;
            }
            if (vezes == 0) {
                vezes = 1;
            }
            
            operacoes += vezes;
            B -= vezes * A;
        }
    }
    
    if (A == B && operacoes <= K) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    
    return 0;
}
