#include <stdio.h>

int main() {
    int n = 5;
    int i, j, k;

    for (i = 1; i <= n; i++) {
        for (k = 0; k < n - i; k++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        for (j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}

