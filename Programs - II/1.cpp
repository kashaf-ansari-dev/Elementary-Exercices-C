#include <stdio.h>

int main() {
    int n = 5;
    int i, j, k;

    for (i = n; i >= 1; i--) {
        for (k = n - i; k >= 1; k--) {
            printf(" ");
        }
        for (j = i; j <= (2 * i) - 1; j++) {
            printf("%d", j);
        }
        for (j = (2 * i) - 2; j >= i; j--) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}

