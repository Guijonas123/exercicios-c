#include <stdio.h>

int main() {
    int criterio, x, y, z;
    
    if (scanf("%d %d %d %d", &criterio, &x, &y, &z) == 4) {
        int temp;
        
        if (criterio >= 0) {
            if (x > y) { temp = x; x = y; y = temp; }
            if (x > z) { temp = x; x = z; z = temp; }
            if (y > z) { temp = y; y = z; z = temp; }
        } else {
            if (x < y) { temp = x; x = y; y = temp; }
            if (x < z) { temp = x; x = z; z = temp; }
            if (y < z) { temp = y; y = z; z = temp; }
        }
        
        printf("%d %d %d\n", x, y, z);
    } else {
        printf("NO\n");
    }
    
    return 0;
}