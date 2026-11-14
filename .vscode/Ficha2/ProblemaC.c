#include <stdio.h>

int main() {
    long long total_segundos;
    
    if (scanf("%lld", &total_segundos) == 1) {
        if (total_segundos < 0) {
            printf("NO\n");
        } else {
            long long dias = total_segundos / 86400;             
            long long resto = total_segundos % 86400;
            
            long long horas = resto / 3600;                      
            resto %= 3600;
            
            long long minutos = resto / 60;                      
            long long segundos = resto % 60;
            
            printf("%lld:%lld:%lld:%lld\n", dias, horas, minutos, segundos);
        }
    } else {
        printf("NO\n");
    }
    
    return 0;
}