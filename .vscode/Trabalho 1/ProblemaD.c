#include <stdio.h>

unsigned int intsqrt(unsigned int n) {
    if (n == 0)
        return 0;
    unsigned int small = intsqrt(n >> 2);
    unsigned int large = (small << 1) + 1;
    if (large * large <= n)
        return large;
    else
        return small << 1;
}

int main(void) {
    unsigned int n;
    
    while (scanf("%u", &n) == 1) {
        unsigned int r = intsqrt(n);
        unsigned int s = n - r * r;
        
        printf("%u %u\n", r, s);
    }
    
    return 0;
}