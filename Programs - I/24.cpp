#include <stdio.h>

int main() {
    int num, i;
    printf("Enter n to find cube of numbers up to n: ");
    scanf("%d", &num);

    printf("Cube of numbers from 1 to %d:\n", num);
    for (i = 1; i <= num; i++) {
        printf("%d^3 = %d\n", i, i * i * i);
    }

    return 0;
}

