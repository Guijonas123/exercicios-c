#include <stdio.h>
#include <stdlib.h>

int main(){
    
    int n;
    0 <= n > 100000;

    scanf("%d", &n);

    int valor;

    while(n != 0){
        valor += n % 10;
        n /= 10;
    }    

    printf("%d\n", valor);

    return 0;
}