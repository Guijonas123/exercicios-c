#include <stdio.h>

void trib(int n, unsigned long long int *result){
    if(n == 0){
        *result = 0;
    
    }
    if(n == 1){
        *result = 1;
    }
    else if(n == 2){
        *result = 2;

    }
    else {
        unsigned long long int t0 = 0, t1 =1, t2 = 2;
        unsigned long long int atual = 0;

        for (int i = 3; i <=n; i++) {
            atual = t0 + t1 + t2;
            t0 = t1;
            t1 = t2;
            t2 = atual;
        }
        *result = t2;
    }
}

int main(){
    int n;

    if(scanf("%d", &n) == 1){
        if(n < 0){
            printf("NO\n");
        }
        else{
            unsigned long long int resultado;
            trib(n, &resultado);
            printf("%llu\n", resultado);
        }
    }
    return 0;
}

