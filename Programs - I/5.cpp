#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter n to sum the multiples of 3 and 5 up to n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            sum += i;
        }
    }
    printf("The sum of multiples of 3 or 5 from 1 to %d is %d.\n", n, sum);

    return 0;
}

