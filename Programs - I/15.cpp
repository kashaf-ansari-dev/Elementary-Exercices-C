#include <stdio.h>

void runningTotal(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
   printf("%d ", sum);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    printf("The List: ");
    for (int i = 0; i < n; i++) {
       printf("%d ", arr[i]);
    }
    
    printf("\nRunning total of the list: ");
    runningTotal(arr, n);

    return 0;
}

