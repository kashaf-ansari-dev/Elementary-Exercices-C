#include <stdio.h>

int* OddElements(int arr[], int n) {
    static int newArr[50];
    int j = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) {
            newArr[j] = arr[i];
            j++;
        }
    }
    return newArr;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(int);

    int* elements = OddElements(arr, n);
    int m = n / 2;
    printf("Odd elements in the list are: ");
    for (int i = 0; i < m; i++) {
        printf("%d ", elements[i]);
    }
    printf("\n");

    return 0;
}

