#include <stdio.h>
#include <stdbool.h>

bool linearSearch(int arr[], int n, int element) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            return true;
        }
    }
    return false;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int element;
    printf("Enter you token number: ");
    scanf("%d", &element);

    if (linearSearch(arr, n, element)) {
        printf("Congratulations!! %d is on the list\n", element);
    } else {
        printf("Better Luck! Next Time..\n", element);
    }

    return 0;
}

