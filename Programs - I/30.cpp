#include <stdio.h>

int largestElement(int arr[], int size) {
    int largest = arr[0];
    
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    
    return largest;
}

int main() {
    int arr[] = {5, 9, 3, 7, 31, 12, 14, 8};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    int largest = largestElement(arr, size);
    printf("The largest element in the array is: %d\n", largest);
    
    return 0;
}

