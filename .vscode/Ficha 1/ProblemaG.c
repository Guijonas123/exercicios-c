#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int x1, y1;
    int x2, y2;
    int dist_x, dist_y, distancia_total;

    scanf("%d %d", &x1, &y1);

    scanf("%d %d", &x2, &y2);

    dist_x = x1 - x2;
    if (dist_x < 0) {
        dist_x = -dist_x;
    }

    dist_y = y1 - y2;
    if (dist_y < 0) {
        dist_y = -dist_y;
    }

    distancia_total = dist_x + dist_y;

    printf("%d\n", distancia_total);

    return 0;
}