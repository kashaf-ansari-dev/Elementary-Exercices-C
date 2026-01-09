#include <stdio.h>

int sumForLoop(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int sumWhileLoop(int arr[], int n) {
    int sum = 0, i = 0;
    while (i < n) {
        sum += arr[i];
        i++;
    }
    return sum;
}

int sumRecursion(int arr[], int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return arr[n-1] + sumRecursion(arr, n-1);
    }
}


int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    // Using a for-loop
    int sumF = sumForLoop(arr, n);
    printf("Sum using for-loop: %d\n", sumF);
    
    // Using a while-loop
    int sumW = sumWhileLoop(arr, n);
    printf("Sum using while-loop: %d\n", sumW);
    
    // Using recursion
    int sumR = sumRecursion(arr, n);
    printf("Sum using recursion: %d\n", sumR);
    
    return 0;
}

