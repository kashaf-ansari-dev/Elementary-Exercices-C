#include <stdio.h>

int main() {
    int n = 7;
    int i, j, k;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) {
            printf("    ");
        }
        int num = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d    ", num);
            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}

