#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter n to sum the numbers up to n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    printf("The sum of numbers from 1 to %d is %d.\n", n, sum);
    return 0;
}

