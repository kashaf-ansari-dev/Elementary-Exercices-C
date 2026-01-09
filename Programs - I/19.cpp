#include <stdio.h>

void fibonacciSeries(int n) {
    int a, b, c;
    a = b = 1;
    printf("%d %d ", a, b);
    for (int i = 2; i < n; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
}

int main() {
	printf("The first 100 fibonacci numbers are: \n");
    fibonacciSeries(100);
    return 0;
}

