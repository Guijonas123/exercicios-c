#include <stdio.h>

int main(void) {
    int n, m;

    if (scanf("%d %d", &n, &m) != 2 || n <= 0 || m <= 0) {
        printf("NO\n");
        return 0;
    }

    for (int a = 0; a <= m; a++) {
        long long v = (long long) a * n;
        printf("%d x %d = %lld\n", a, n, v);
    }

    return 0;
}