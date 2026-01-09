#include <stdio.h>

int main() {
    int n, option, total = 1;
    printf("Enter n to compute the numbers up to n: ");
    scanf("%d", &n);
    printf("Enter 1 to compute the sum or 2 to compute the product: ");
    scanf("%d", &option);
    if (option == 1) {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += i;
        }
        total = sum;
    } else if (option == 2) {
        for (int i = 1; i <= n; i++) {
            total *= i;
        }
    } else {
        printf("Invalid choice!\n");
        return 1;
    }
    printf("The ");
    if (option == 1) {
        printf("sum");
    } else {
        printf("product");
    }
    printf(" of the numbers from 1 to %d is %d.\n", n, total);
    return 0;
}

