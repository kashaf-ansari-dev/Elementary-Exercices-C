#include <stdio.h>

int primeNum(int num) {
    if (num <= 1) {
        return 0;
    }
    for (int i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int limit;
    printf("Enter n to print prime numbers up to n: ");
    scanf("%d", &limit);
    printf("Prime numbers up to %d:\n", limit);
    for (int i = 2; i <= limit; i++) {
        if (primeNum(i)) {
            printf("%d ", i);
        }
    }
    return 0;
}

