#include <stdio.h>

int main() {
    char c1, c2, c3;
    int nota_global;

    if (scanf(" %c", &c1) == 1 &&
        scanf(" %c", &c2) == 1 &&
        scanf(" %c", &c3) == 1 &&
        scanf("%d", &nota_global) == 1) {

        if (c1 < 'A' || c1 > 'E' ||
            c2 < 'A' || c2 > 'E' ||
            c3 < 'A' || c3 > 'E' ||
            nota_global < 0 || nota_global > 20) {
            printf("NO\n");
        } else {
            int count[5] = {0};

            count[c1 - 'A']++;
            count[c2 - 'A']++;
            count[c3 - 'A']++;

            int compativel = 0;

            if (nota_global == 20) {
                if (count[0] == 3)
                    compativel = 1;
            } else if (nota_global == 19) {
                if (count[1] == 1 && count[0] == 2)
                    compativel = 1;
            } else if (nota_global >= 17 && nota_global <= 18) {
                if ((count[1] == 2 && count[0] == 1) ||
                    count[1] == 3)
                    compativel = 1;
            } else if (nota_global >= 14 && nota_global <= 16) {
                if (count[2] >= 1 &&
                    count[0] + count[1] == 3 - count[2])
                    compativel = 1;
            } else if (nota_global >= 10 && nota_global <= 13) {
                if (count[3] >= 1 && count[4] == 0)
                    compativel = 1;
            } else if (nota_global >= 0 && nota_global <= 9) {
                if (count[4] >= 1)
                    compativel = 1;
            }

            if (compativel)
                printf("OK\n");
            else
                printf("NOT OK\n");
        }
    } else {
        printf("NO\n");
    }

    return 0;
}