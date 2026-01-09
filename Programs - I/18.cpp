#include <stdio.h>

void on_all(int arr[], int n, int (*func)(int)) {
    for (int i = 0; i < n; i++) {
        arr[i] = (*func)(arr[i]);
    }
}

int calcSqaure(int x) {
    return x * x;
}

void perfectSquare() {
    int arr[20];
    for (int i = 0; i < 20; i++) {
        arr[i] = i + 1;
    }
    on_all(arr, 20, calcSqaure);
    for (int i = 0; i < 20; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
	printf("The first 20 perfect squares are: \n");
    perfectSquare();
    return 0;
}

